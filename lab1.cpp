#include "lab1.h"
#include <cmath>
#include <iostream>
using namespace std;

namespace Lab1 {

// 1: конструктор по умолчанию
CMPLX::CMPLX() {
    re = 0;
    im = 0;
}

// конструктор с параметрами
CMPLX::CMPLX(float real, float imag) {
    re = real;
    im = imag;
}

// конструктор копирования — с выводом, чтобы видеть вызов
CMPLX::CMPLX(const CMPLX& other) {
    re = other.re;
    im = other.im;
    cout << "[copy ctor] скопировано (" << re << ", " << im << ")" << endl;
}

// 5: декремент модуля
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

// 6: сложение
CMPLX CMPLX::Add(const CMPLX& what) {
    CMPLX x;
    x.re = re + what.re;
    x.im = im + what.im;
    return x;
}

// 8: умножение
CMPLX CMPLX::Mul(const CMPLX& what) {
    CMPLX x;
    x.re = re * what.re - im * what.im;
    x.im = re * what.im + im * what.re;
    return x;
}

// 10: деление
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

// 11: вывод
void CMPLX::Print() {
    cout << "(" << re << ", " << im << ")" << endl;
}

// деструктор
CMPLX::~CMPLX() {
}

}