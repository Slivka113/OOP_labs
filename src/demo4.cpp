#include "lab4.h"
#include <iostream>
#include <clocale>
#include <cstdlib>
using namespace std;

// ДОП. ЗАДАНИЕ 1: ПРИМЕР ПОЛИМОРФИЗМА 

namespace Lab4 {

void showPolymorphism(ACMPLX* obj) {
    cout << "Вызов через указатель на ACMPLX: ";
    obj->Print();
}

ACMPLX* inputComplexPtr(const char* name) {
    int type;
    cout << "Выберите тип числа " << name << " (1 - обычное, 2 - производное): ";
    cin >> type;

    float r, i;
    cout << "Введите действительную часть " << name << ": ";
    cin >> r;
    cout << "Введите мнимую часть " << name << ": ";
    cin >> i;

    if (type == 2) {
        return new CMPLXDerived(r, i);
    }
    else {
        return new CMPLX(r, i);
    }
}

}

void run_lab4() {
    using namespace Lab4;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    cout << "Наследование, полиморфизм и dynamic_cast " << endl;

    cout << "\n--- Создание чисел ---" << endl;
    ACMPLX* a = inputComplexPtr("числа a");
    ACMPLX* b = inputComplexPtr("числа b");

    cout << "\nВы ввели:" << endl;
    cout << "a = "; a->Print();
    cout << "b = "; b->Print();

    cout << "\n ДЕМОНСТРАЦИЯ ПОЛИМОРФИЗМА " << endl;
    showPolymorphism(a);
    showPolymorphism(b);

    cout << "\n РАБОТА DYNAMIC_CAST " << endl;

    CMPLXDerived* derivedA = dynamic_cast<CMPLXDerived*>(a);
    if (derivedA != nullptr) {
        cout << "Число 'a' является CMPLXDerived! Вызываем уникальный метод:" << endl;
        derivedA->PrintExtended();
    }
    else {
        cout << "Число 'a' является обычным CMPLX. Уникальный метод недоступен." << endl;
    }

    CMPLXDerived* derivedB = dynamic_cast<CMPLXDerived*>(b);
    if (derivedB != nullptr) {
        cout << "Число 'b' является CMPLXDerived! Вызываем уникальный метод:" << endl;
        derivedB->PrintExtended();
    }
    else {
        cout << "Число 'b' является обычным CMPLX. Уникальный метод недоступен." << endl;
    }

    cout << "\n--- Удаление объектов ---" << endl;
    delete a;
    delete b;

}