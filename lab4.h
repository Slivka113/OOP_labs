#pragma once

namespace Lab4 {

// ==== ДОП. ЗАДАНИЕ 2: АБСТРАКТНЫЙ БАЗОВЫЙ КЛАСС ====
// Содержит чисто виртуальную функцию Print() = 0;
// Создать объект этого класса напрямую нельзя (нельзя ACMPLX a;)
class ACMPLX {
public:
    virtual ~ACMPLX() {}
    virtual void Print() = 0; // Чисто виртуальная функция (делает класс абстрактным)
};

}

// Базовый класс CMPLX наследуется от абстрактного ACMPLX
class CMPLX : public ACMPLX {
public:
    CMPLX();
    CMPLX(float real, float imag);
    CMPLX(const CMPLX& other);

    virtual ~CMPLX();

    virtual void Dec();
    virtual CMPLX Add(const CMPLX& what);
    virtual CMPLX Mul(const CMPLX& what);
    virtual CMPLX Div(const CMPLX& what);

    // Переопределяем метод из ACMPLX
    void Print() override;

protected:
    float re;
    float im;
};

class CMPLXDerived : public CMPLX {
public:
    CMPLXDerived(float real, float imag);
    ~CMPLXDerived() override;

    void Print() override;

    // Уникальный метод, которого нет в базовом классе (нужен для dynamic_cast)
    void PrintExtended();
};