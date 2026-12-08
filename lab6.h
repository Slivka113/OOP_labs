#pragma once
#include <iostream>
using namespace std;

namespace Lab6 {

// Шаблонный класс для работы с массивом (один параметр T)
template <class T>
class MyArray {
private:
    T* data;
    int size;

public:
    MyArray(int n);
    ~MyArray();

    void Input();
    void Print();
    void Process(); // Логика изменена: замена на МИНИМАЛЬНЫЙ элемент

    // Геттеры для демонстрации printf
    int GetSize() const { return size; }
    T GetElement(int index) const { return data[index]; }
};

//  Шаблон с ДВУМЯ параметрами 
template <class T1, class T2>
class Pair {
private:
    T1 first;
    T2 second;
public:
    Pair(T1 f, T2 s);
    void PrintPair();
};

}