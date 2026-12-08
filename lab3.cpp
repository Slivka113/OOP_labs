#include "lab3.h"
#include <iostream>
using namespace std;

namespace Lab3 {

Sequence::Sequence(int count) {
    size = count;
    data = new double[size];
    for (int i = 0; i < size; i++) data[i] = 0.0;
}

Sequence::~Sequence() {
    delete[] data;
    data = nullptr;
}

void Sequence::Input() {
    cout << "Введите " << size << " элементов последовательности:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "X[" << i + 1 << "] = ";
        cin >> data[i];
    }
}

void Sequence::Print() const {
    for (int i = 0; i < size; i++) cout << data[i] << " ";
    cout << endl;
}

// Показать индексы, для которых выполняется условие (без перестановок)
void Sequence::FindIndices() const {
    int n = size - 1;
    if (n <= 0) { cout << "Нет элементов для проверки." << endl; return; }

    cout << "Индексы i (1..n), для которых X(n-i+1) < X(i) < X(n-i+2):" << endl;
    bool found = false;
    for (int i = 1; i <= n; i++) {
        double left = data[n - i];
        double mid = data[i - 1];
        double right = data[n - i + 1];
        if (left < mid && mid < right) {
            cout << "i = " << i << endl;
            found = true;
        }
    }
    if (!found) cout << "Подходящих индексов нет." << endl;
}

// Сортировка: пока условие выполняется — вынимаем X(i) и вставляем
// его сразу после X(n-i+1), то есть между X(n-i+1) и X(n-i+2).
void Sequence::Sort() {
    int n = size - 1;
    if (n <= 0) return;

    int step = 0;
    int guard = 0;
    const int MAX_ITER = 10000;   // защита от зацикливания
    bool changed = true;

    cout << "\nИсходная последовательность: ";
    Print();

    while (changed && guard < MAX_ITER) {
        changed = false;
        guard++;

        for (int i = 1; i <= n; i++) {
            double left = data[n - i];
            double mid = data[i - 1];
            double right = data[n - i + 1];

            if (left < mid && mid < right) {
                // 1) Запоминаем значение и позицию X(i)
                double val = data[i - 1];
                int removeIdx = i - 1;        // позиция X(i)
                int leftIdx = n - i;        // исходная позиция X(n-i+1)

                // 2) Удаляем X(i) — сдвигаем хвост влево
                for (int k = removeIdx; k < size - 1; k++) {
                    data[k] = data[k + 1];
                }

                }

                // 3) Определяем, куда вставлять (сразу после X(n-i+1))
                int insertIdx = (removeIdx < leftIdx) ? leftIdx : leftIdx + 1;

                // 4) Сдвигаем хвост вправо и вставляем значение
                for (int k = size - 1; k > insertIdx; k--) {
                    data[k] = data[k - 1];
                }
                data[insertIdx] = val;

                // 5) Логируем шаг и перезапускаем проверку
                step++;
                cout << "Шаг " << step
                    << " (i=" << i
                    << ", X[" << i << "]=" << val
                    << " вставлен между X[" << n - i + 1
                    << "]=" << left << " и X[" << n - i + 2
                    << "]=" << right << "): ";
                Print();

                changed = true;
                break;
            }
        }
    }

    if (guard >= MAX_ITER) {
        cout << "Достигнут лимит итераций — сортировка не завершена." << endl;
    }
}