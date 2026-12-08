#include "lab2.h"
#include <iostream>
#include <clocale>
#include <cstdlib>
using namespace std;

const int MAX_LEN = 1000;

void run_lab2() {
    using namespace Lab2;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    char input[MAX_LEN];
    int choice;

    cout << "Демонстрационная программа: указатель на самое длинное слово." << endl;
    cout << "Введите строку текста, слова разделяйте пробелами." << endl;
    cout << endl;

    do {
        cout << "Текст: ";
        cin.getline(input, MAX_LEN);

        WORDARRAY w(input);
        cout << "Количество слов: " << w.GetCount() << endl;

        cout << "Слова в порядке ввода:" << endl;
        w.Print();

        // --- Устанавливаем указатель на самое длинное слово ---
        const char* longestPtr = w.FindLongest();
        if (longestPtr != nullptr) {
            cout << "Указатель longestPtr указывает на слово: "
                << longestPtr << endl;
        }

        // Или через встроенный метод вывода
        w.PrintLongest();

        cout << endl;
        cout << "Продолжить? (1 - да, 0 - нет): ";
        cin >> choice;
        cin.ignore(MAX_LEN, '\n');   // очистка перевода строки после числа
        cout << endl;
    } while (choice != 0);

    cout << "Завершение работы программы." << endl;
}