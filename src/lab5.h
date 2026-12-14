#pragma once
#include <iostream>

namespace Lab5 {

class CMPLX {
public:
    CMPLX();
    CMPLX(float real, float imag);
    CMPLX(const CMPLX& other);
    virtual ~CMPLX();

    virtual void Dec();
    virtual void Print();

    // Перегрузка функций
    CMPLX Add(const CMPLX& what);
    CMPLX Add(float realValue);

    // ==== ПЕРЕГРУЗКА ОПЕРАТОРОВ ====
    CMPLX operator+(const CMPLX& other) const; // Бинарный +

    // Глобальные дружественные функции для ввода/вывода
    friend std::ostream& operator<<(std::ostream& os, const CMPLX& c);
    friend std::istream& operator>>(std::istream& is, CMPLX& c); // +++ ДОБАВЛЕНО +++

    // +++ ДОБАВЛЕНО: operator() для установки значений +++
    void operator()(float newRe, float newIm);

    // +++ ДОБАВЛЕНО: operator[] для доступа к re (индекс 0) и im (индекс 1) +++
    float& operator[](int index);
    const float& operator[](int index) const;

    // +++ ДОБАВЛЕНО: Инкремент (префиксный и постфиксный) +++
    CMPLX& operator++();      // ++c
    CMPLX operator++(int);    // c++

    // +++ ДОБАВЛЕНО: Декремент (префиксный и постфиксный) +++
    CMPLX& operator--();      // --c
    CMPLX operator--(int);    // c--

    // +++ ДОБАВЛЕНО: Оператор присваивания +++
    CMPLX& operator=(const CMPLX& other);

    // +++ ДОБАВЛЕНО: Оператор сравнения на равенство +++
    bool operator==(const CMPLX& other) const;

    // +++ ДОБАВЛЕНО: Перегрузка операторов new и delete +++
    static void* operator new(size_t size);
    static void operator delete(void* ptr);

protected:
    float re;
    float im;
};

}