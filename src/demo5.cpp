#include "lab5.h"
#include <iostream>
#include <clocale>
#include <cstdlib>
using namespace std;

void run_lab5() {
    using namespace Lab5;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    cout << "Демонстрация перегрузки операторов" << endl;

    // 1. Оператор >>
    CMPLX a, b;
    cout << "\nВведите число a (re и im через пробел): ";
    cin >> a; // Вызов перегруженного >>
    cout << "Введите число b: ";
    cin >> b;

    cout << "Вы ввели: a = " << a << ", b = " << b << endl; // Вызов <<

    // 2. Оператор +
    CMPLX sum = a + b;
    cout << "a + b = " << sum << endl;

    // 3. Оператор ()
    cout << "\n()" << endl;
    CMPLX c;
    c(10.5f, -2.5f); // Устанавливаем значения через operator()
    cout << "c после c(10.5, -2.5): " << c << endl;

    // 4. Оператор []
    cout << "\n[] " << endl;
    cout << "c[0] (действительная часть): " << c[0] << endl;
    cout << "c[1] (мнимая часть): " << c[1] << endl;
    c[0] = 100.0f; // Изменяем действительную часть
    cout << "c после c[0] = 100.0: " << c << endl;

    // 5. Операторы ++ и --
    cout << "\n++ и --" << endl;
    cout << "c = " << c << endl;
    cout << "c++ = " << c++ << " (постфиксный, вернул старое значение)" << endl;
    cout << "c после c++ = " << c << endl;
    cout << "++c = " << ++c << " (префиксный, вернул новое значение)" << endl;
    cout << "c-- = " << c-- << endl;
    cout << "--c = " << --c << endl;

    // 6. Оператор =
    cout << "\n=" << endl;
    CMPLX d;
    d = c; // Присваивание
    cout << "d = c -> d = " << d << endl;

    // 7. Оператор ==
    cout << "\n==" << endl;
    if (c == d) cout << "c и d РАВНЫ" << endl;
    else cout << "c и d НЕ РАВНЫ" << endl;

    // 8. Операторы new и delete
    cout << "\n  new и delete " << endl;
    CMPLX* p = new CMPLX(1, 1); // Вызов перегруженного new
    cout << "Создан объект по указателю p: " << *p << endl;
    delete p; // Вызов перегруженного delete

}