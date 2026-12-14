#include "lab4.h"
#include <cmath>
#include <iostream>
using namespace std;

namespace Lab4 {
    CMPLX::CMPLX() { re = 0; im = 0; }
    CMPLX::CMPLX(float real, float imag) { re = real; im = imag; }
    CMPLX::CMPLX(const CMPLX& other) { re = other.re; im = other.im; }
    CMPLX::~CMPLX() {}

    void CMPLX::Dec() {
        double r = sqrt(re * re + im * im);
        if (r == 0) { cout << "Нулевое число!" << endl; return; }
        double cosRe = re / r; double sinIm = im / r;
        r = r - 1;
        re = static_cast<float>(cosRe * r);
        im = static_cast<float>(sinIm * r);
        cout << "После декремента: "; Print();
    }

    CMPLX CMPLX::Add(const CMPLX& what) { return CMPLX(re + what.re, im + what.im); }
    CMPLX CMPLX::Mul(const CMPLX& what) { return CMPLX(re * what.re - im * what.im, re * what.im + im * what.re); }
    CMPLX CMPLX::Div(const CMPLX& what) {
        CMPLX x;
        double denom = what.re * what.re + what.im * what.im;
        if (denom != 0) {
            x.re = static_cast<float>((re * what.re + im * what.im) / denom);
            x.im = static_cast<float>((im * what.re - re * what.im) / denom);
        }
        return x;
    }
    void CMPLX::Print() { cout << "(" << re << ", " << im << ")" << endl; }

    CMPLXDerived::CMPLXDerived(float real, float imag) : CMPLX(real, imag) {}
    CMPLXDerived::~CMPLXDerived() {}
    void CMPLXDerived::Print() { cout << "[Derived] " << re << " + " << im << "i" << endl; }
    void CMPLXDerived::PrintExtended() { cout << "[Ext] Re: " << re << ", Im: " << im << endl; }
}