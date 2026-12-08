#include "lab5.h"
#include <cmath>
#include <cstdlib> // Для malloc/free в new/delete
using namespace std;

namespace Lab5 {

CMPLX::CMPLX() { re = 0; im = 0; }
CMPLX::CMPLX(float real, float imag) { re = real; im = imag; }
CMPLX::CMPLX(const CMPLX& other) { re = other.re; im = other.im; }
CMPLX::~CMPLX() {}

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

void CMPLX::Print() { cout << "(" << re << ", " << im << ")" << endl; }

CMPLX CMPLX::Add(const CMPLX& what) { return CMPLX(re + what.re, im + what.im); }
CMPLX CMPLX::Add(float realValue) { return CMPLX(re + realValue, im); }

CMPLX CMPLX::operator+(const CMPLX& other) const {
    return CMPLX(re + other.re, im + other.im);
}

ostream& operator<<(ostream& os, const CMPLX& c) {
    os << "(" << c.re << ", " << c.im << ")";
    return os;
}

// +++ ДОБАВЛЕНО: Оператор ввода (формат: "re im") +++
istream& operator>>(istream& is, CMPLX& c) {
    is >> c.re >> c.im;
    return is;
}

// +++ ДОБАВЛЕНО: operator() (функтор) для изменения значения +++
void CMPLX::operator()(float newRe, float newIm) {
    re = newRe;
    im = newIm;
}

// +++ ДОБАВЛЕНО: operator[] для доступа как к массиву из 2 элементов +++
float& CMPLX::operator[](int index) {
    if (index == 0) return re;
    return im; // index == 1
}
const float& CMPLX::operator[](int index) const {
    if (index == 0) return re;
    return im;
}

// +++ ДОБАВЛЕНО: Префиксный и постфиксный инкремент (увеличиваем обе части на 1) +++
CMPLX& CMPLX::operator++() {
    re++; im++;
    return *this;
}
CMPLX CMPLX::operator++(int) {
    CMPLX temp = *this;
    re++; im++;
    return temp;
}

// +++ ДОБАВЛЕНО: Префиксный и постфиксный декремент (уменьшаем обе части на 1) +++
CMPLX& CMPLX::operator--() {
    re--; im--;
    return *this;
}
CMPLX CMPLX::operator--(int) {
    CMPLX temp = *this;
    re--; im--;
    return temp;
}

// +++ ДОБАВЛЕНО: Оператор присваивания (глубокая копия) +++
CMPLX& CMPLX::operator=(const CMPLX& other) {
    if (this != &other) { // Защита от самоприсваивания (a = a)
        re = other.re;
        im = other.im;
    }
    return *this;
}

// +++ ДОБАВЛЕНО: Оператор сравнения на равенство +++
bool CMPLX::operator==(const CMPLX& other) const {
    return (re == other.re) && (im == other.im);
}

// +++ ДОБАВЛЕНО: Перегрузка new и delete +++
void* CMPLX::operator new(size_t size) {
    cout << "[operator new] Выделено " << size << " байт" << endl;
    return malloc(size); // Используем C-функцию для выделения сырой памяти
}
void CMPLX::operator delete(void* ptr) {
    cout << "[operator delete] Память освобождена" << endl;
    free(ptr);
}

}