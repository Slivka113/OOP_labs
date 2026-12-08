#include "lab3.h"
#include <iostream>
#include <clocale>
#include <cstdlib>
#include <new>          // <-- добавлено для placement new
using namespace std;

void run_lab3() {
    using namespace Lab3;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    // ============ ЧАСТЬ 1: обычный new / delete ============
    int count;
    cout << "Введите количество элементов последовательности (n+1): ";
    cin >> count;
    if (count < 2) {
        cout << "Количество должно быть >= 2." << endl;
        return;
    }

    Sequence* seq = new Sequence(count);   // обычный new
    seq->Input();
    cout << "\nВведена последовательность: ";
    seq->Print();
    seq->FindIndices();
    seq->Sort();

    cout << "\nИтоговая последовательность: ";
    seq->Print();

    delete seq;                            // обычный delete
    // ======================================================


    // ======================================================
    // ============ ЧАСТЬ 2: PLACEMENT NEW ==================
    // ======================================================
    cout << "\n\n--- Демонстрация placement new ---" << endl;

    // 1) Выделяем СЫРУЮ память под объект Sequence.
    //    Конструктор при этом НЕ вызывается.
    void* raw = malloc(sizeof(Sequence));
    if (raw == nullptr) {
        cout << "Не удалось выделить память." << endl;
        return;
    }

    // 2) Placement new: вызываем КОНСТРУКТОР по готовому адресу.
    //    Память уже выделена выше — new её не выделяет.
    Sequence* seq2 = new (raw) Sequence(count);

    // 3) Работаем с объектом как обычно.
    seq2->Input();
    cout << "\nВведена последовательность: ";
    seq2->Print();
    seq2->FindIndices();
    seq2->Sort();

    cout << "\nИтоговая последовательность: ";
    seq2->Print();

    // 4) ЯВНО вызываем деструктор. delete для placement new НЕ применяется.
    seq2->~Sequence();

    // 5) Освобождаем сырую память, выделенную malloc.
    free(raw);
    // ======================================================
    // ============ КОНЕЦ PLACEMENT NEW =====================
    // ======================================================

}