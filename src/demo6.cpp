#include "lab6.h"
#include <clocale>
#include <cstdlib>
#include <iostream>
using namespace std;

void my_print(const char* format) {
    cout << format;
}

template <typename T, typename... Args>
void my_print(const char* format, T value, Args... args) {
    while (*format) {
        if (*format == '%') {
            cout << value;
            format++; 
            if (*format == 'd' || *format == 'c' || *format == 'f' || *format == 's') {
                format++;
            }
            my_print(format, args...);
            return;
        }
        else {
            
            cout << *format;
            format++;
        }
    }
}

void run_lab6() {
    using namespace Lab6;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    cout << " Целые числа (int) " << endl;
    MyArray<int> intArray(5);
    intArray.Input();
    cout << "Исходный массив: ";
    intArray.Print();

    intArray.Process();
    cout << "После замены дубликатов на минимальный: ";
    intArray.Print();

    cout << "Тот же массив, выведенный через my_print(\"%d \"): ";
    for (int i = 0; i < intArray.GetSize(); i++) {
        my_print("%d ", intArray.GetElement(i)); 
    }
    cout << endl << endl;

    cout << " Символы (char) " << endl;
    MyArray<char> charArray(6);
    charArray.Input();
    cout << "Исходный массив: ";
    charArray.Print();

    charArray.Process();
    cout << "После замены дубликатов на минимальный (по алфавиту): ";
    charArray.Print();


    cout << "Тот же массив, выведенный через my_print(\"%c \"): ";
    for (int i = 0; i < charArray.GetSize(); i++) {
        my_print("%c ", charArray.GetElement(i));
    }
    cout << endl << endl;

   
    cout << " Демонстрация my_print с несколькими аргументами " << endl;
    my_print("Координаты: X = %d, Y = %c, Z = %d\n", 10, 'A', 20);

    cout << " Шаблон с двумя параметрами " << endl;
    Pair<int, char> myPair(42, 'Z');
    cout << "Создан объект Pair<int, char>: ";
    myPair.PrintPair();

    Pair<double, char> anotherPair(3.14, 'X');
    cout << "Создан объект Pair<double, char>: ";
    anotherPair.PrintPair();

}