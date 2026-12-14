#pragma once

namespace Lab1 {

class CMPLX {
public:
    CMPLX();                                    // 1: (0, 0)
    CMPLX(float real, float imag);              // вспомогательный
    CMPLX(const CMPLX& other);                  // конструктор копирования

    void Dec();                                 // 5: декремент модуля
    CMPLX Add(const CMPLX& what);               // 6: сложение
    CMPLX Mul(const CMPLX& what);               // 8: умножение
    CMPLX Div(const CMPLX& what);               // 10: деление
    void Print();                               // 11: вывод

    ~CMPLX();                                   // деструктор

private:
    float re;
    float im;
};

}