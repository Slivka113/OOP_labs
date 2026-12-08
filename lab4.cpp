#include "lab4.h"
#include <cmath>
#include <iostream>
using namespace std;

namespace Lab4 {

// Реализация базового класса CMPLX
CMPLX::CMPLX() {
    re = 0;
    im = 0;
}

CMPLX::CMPLX(float real, float imag) {
    re = real;
    im = imag;
}

CMPLX::CMPLX(const CMPLX& other) {
    re = other.re;
    im = other.im;
    cout << "[copy ctor] скопировано (" << re << ", " << im << ")" << endl;
}

CMPLX::~CMPLX() {
}

void CMPLX::Dec() {
    double r = sqrt(re * re + im * im);
    if (r == 0) {
        cout << "Нулевое комплексное число нельзя представить "
            "в тригонометрической форме!" << endl;
        return;
    }
    double cosRe = re / r;
    double sinIm = im / r;
    r = r - 1;
    re = cosRe * r;
    im = sinIm * r;
    cout << "После декремента: ";
    Print();
}

CMPLX CMPLX::Add(const CMPLX& what) {
    CMPLX x;
    x.re = re + what.re;
    x.im = im + what.im;
    return x;
}

CMPLX CMPLX::Mul(const CMPLX& what) {
    CMPLX x;
    x.re = re * what.re - im * what.im;
    x.im = re * what.im + im * what.re;
    return x;
}

CMPLX CMPLX::Div(const CMPLX& what) {
    CMPLX x;
    double denom = what.re * what.re + what.im * what.im;
    if (denom == 0) {
        cout << "Нельзя делить на нулевое комплексное число!" << endl;
        return x;
    }
    x.re = (re * what.re + im * what.im) / denom;
    x.im = (im * what.re - re * what.im) / denom;
    return x;
}

void CMPLX::Print() {
    cout << "(" << re << ", " << im << ")" << endl;
}

// Реализация производного класса
CMPLXDerived::CMPLXDerived(float real, float imag) : CMPLX(real, imag) {
}

CMPLXDerived::~CMPLXDerived() {
}

void CMPLXDerived::Print() {
    cout << "[Derived] " << re << " + " << im << "i" << endl;
}

// ==== ДОП. ЗАДАНИЕ 3: МЕТОД ДЛЯ DYNAMIC_CAST ====
// Этот метод есть только у производного класса.
void CMPLXDerived::PrintExtended() {
    cout << "[Расширенный вывод] Действительная часть: " << re
        << ", Мнимая часть: " << im << endl;
}

}