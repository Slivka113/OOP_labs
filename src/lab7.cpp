#include "lab7.h"
using namespace std;

namespace Lab7 {

CMPLX::CMPLX(float r, float i) : re(r), im(i) {}

// Вывод в поток (например, cout или файл)
ostream& operator<<(ostream& os, const CMPLX& c) {
    os << "(" << c.re << ", " << c.im << ")";
    return os;
}

// Ввод из потока (например, cin)
istream& operator>>(istream& is, CMPLX& c) {
    // Ожидаем ввод двух чисел через пробел
    is >> c.re >> c.im;
    return is;
}

}