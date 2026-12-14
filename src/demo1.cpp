#include "lab1.h"
#include <iostream>
#include <clocale>
#include <cstdlib>
using namespace std;

// вспомогательная функция ввода
namespace Lab1 {

CMPLX inputComplex(const char* name) {
    float r, i;
    cout << "Введите действительную часть " << name << ": ";
    cin >> r;
    cout << "Введите мнимую часть " << name << ": ";
    cin >> i;
    return CMPLX(r, i);
}

}

void run_lab1() {
    using namespace Lab1;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    cout << "=== Работа с комплексными числами ===" << endl;

    // --- Ввод двух чисел ---
    cout << "\n--- Создание чисел a и b ---" << endl;
    CMPLX a = inputComplex("числа a");
    CMPLX b = inputComplex("числа b");

    cout << "\nВы ввели:" << endl;
    cout << "a = "; a.Print();
    cout << "b = "; b.Print();

    // --- ОТДЕЛЬНЫЙ БЛОК: проверка конструктора копирования ---
    cout << "\n--- Проверка конструктора копирования ---" << endl;
    cout << "Создаём копию d из a..." << endl;
    CMPLX d = a;                 // <-- здесь вызывается copy ctor
    cout << "d (копия a) = "; d.Print();

    // --- Операции (copy ctor больше не срабатывает, т.к. параметры по ссылке) ---
    cout << "\n--- Сложение (задание 6) ---" << endl;
    CMPLX sum = a.Add(b);
    cout << "a + b = "; sum.Print();

    cout << "\n--- Умножение (задание 8) ---" << endl;
    CMPLX prod = a.Mul(b);
    cout << "a * b = "; prod.Print();

    cout << "\n--- Деление (задание 10) ---" << endl;
    CMPLX quot = a.Div(b);
    cout << "a / b = "; quot.Print();

    cout << "\n--- Деление на нулевое число ---" << endl;
    CMPLX zero;
    CMPLX bad = a.Div(zero);
    cout << "a / zero = "; bad.Print();

    cout << "\n--- Декремент (задание 5) ---" << endl;
    cout << "Декремент числа a:" << endl;
    a.Dec();

    cout << "Декремент числа b:" << endl;
    b.Dec();

    cout << "\nДекремент нуля:" << endl;
    zero.Dec();

}