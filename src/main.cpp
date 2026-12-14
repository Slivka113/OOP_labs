#include <iostream>
#include <clocale>
#include <cstdlib>

using namespace std;

// Объявляем функции, которые лежат в файлах demo1...demo7
void run_lab1();
void run_lab2();
void run_lab3();
void run_lab4();
void run_lab5();
void run_lab6();
void run_lab7();

int main() {
    // Включаем русский язык в консоли
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    int choice;

    do {
        system("cls"); 

        cout << "      ЛАБОРАТОРНЫЕ ПО ООП (C++)         " << endl;
        cout << " 1. Классы, конструкторы, деструкторы (CMPLX)" << endl;
        cout << " 2. Указатели в C++ (Массив слов)" << endl;
        cout << " 3. Динамическое создание объектов (new/delete)" << endl;
        cout << " 4. Наследование. Виртуальные функции" << endl;
        cout << " 5. Перегрузка операторов и функций" << endl;
        cout << " 6. Шаблоны классов и функций" << endl;
        cout << " 7. Потоковый ввод/вывод (Файлы)" << endl;
        cout << " 0. Выход из программы" << endl;
        cout << "Ваш выбор: ";

        cin >> choice;

        system("cls"); 

        switch (choice) {
        case 1: run_lab1(); break;
        case 2: run_lab2(); break;
        case 3: run_lab3(); break;
        case 4: run_lab4(); break;
        case 5: run_lab5(); break;
        case 6: run_lab6(); break;
        case 7: run_lab7(); break;
        case 0: cout << "Выход из программы. До свидания!" << endl; break;
        default: cout << "Неверный ввод! Попробуйте еще раз." << endl;
        }

        if (choice >= 1 && choice <= 7) {
            cout << "Нажмите Enter, чтобы вернуться в главное меню...";
            cin.ignore(); 
            cin.get();    
        }

    } while (choice != 0);

    return 0;
}