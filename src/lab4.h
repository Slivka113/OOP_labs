#pragma once
#include <iostream>

namespace Lab4 {
    // Базовый абстрактный класс
    class ACMPLX {
    public:
        virtual ~ACMPLX() {}
        virtual void Print() = 0;
    };

    // Класс CMPLX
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

        void Print() override;

    protected:
        float re;
        float im;
    };

    // Производный класс
    class CMPLXDerived : public CMPLX {
    public:
        CMPLXDerived(float real, float imag);
        ~CMPLXDerived() override;
        void Print() override;
        void PrintExtended();
    };
}