#pragma once
#include <iostream>

namespace Lab7 {

class CMPLX {
private:
    float re;
    float im;

public:
    CMPLX(float r = 0, float i = 0);

    // Перегрузка операторов потокового ввода/вывода
    friend std::ostream& operator<<(std::ostream& os, const CMPLX& c);
    friend std::istream& operator>>(std::istream& is, CMPLX& c);
};

}
