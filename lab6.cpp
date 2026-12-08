#include "lab6.h"

namespace Lab6 {

template <class T>
MyArray<T>::MyArray(int n) {
    size = n;
    data = new T[size];
}

template <class T>
MyArray<T>::~MyArray() {
    delete[] data;
}

template <class T>
void MyArray<T>::Input() {
    cout << "Введите " << size << " элементов:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Элемент " << i + 1 << ": ";
        cin >> data[i];
    }
}

template <class T>
void MyArray<T>::Print() {
    for (int i = 0; i < size; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}

template <class T>
void MyArray<T>::Process() {
    if (size < 2) return;

    bool* isDuplicate = new bool[size];
    for (int i = 0; i < size; i++) isDuplicate[i] = false;

    // Поиск дубликатов
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (data[i] == data[j]) {
                isDuplicate[i] = true;
                isDuplicate[j] = true;
            }
        }
    }

    // Поиск МИНИМАЛЬНОГО элемента 
    T minElement = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] < minElement) {
            minElement = data[i];
        }
    }

    // Замена дубликатов на минимальный элемент
    for (int i = 0; i < size; i++) {
        if (isDuplicate[i]) {
            data[i] = minElement;
        }
    }

    delete[] isDuplicate;
}

// Реализация класса с двумя параметрами
template <class T1, class T2>
Pair<T1, T2>::Pair(T1 f, T2 s) {
    first = f;
    second = s;
}

template <class T1, class T2>
void Pair<T1, T2>::PrintPair() {
    cout << "(" << first << ", " << second << ")" << endl;
}

// Явная инстанциация шаблонов
template class MyArray<int>;
template class MyArray<char>;
template class Pair<int, char>; // Инстанциация для двух типов
template class Pair<double, char>; 

}