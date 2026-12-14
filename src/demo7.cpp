#include "lab7.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <clocale>
#include <cstdlib>
#include <tuple>
using namespace std;

namespace Lab7 {
    struct my_float_format {
        int width;
        int precision;
        my_float_format(int w, int p) : width(w), precision(p) {}
        friend ostream& operator<<(ostream& os, const my_float_format& fmt) {
            os << fixed << setprecision(fmt.precision) << setw(fmt.width);
            return os;
        }
    };

    class DataContainer {
    private:
        char c; int i1; float f2; int i2; float f1;
    public:
        void setValues(char _c, int _i1, float _f2, int _i2, float _f1) {
            c = _c; i1 = _i1; f2 = _f2; i2 = _i2; f1 = _f1;
        }
        tuple<char, int, float, int, float> getValues() const {
            return make_tuple(c, i1, f2, i2, f1);
        }
    };
}

void run_lab7() {
    using namespace Lab7;
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");
    CMPLX comp;
    cout << "--- Задание 1: Класс CMPLX ---" << endl;
    cout << "Введите комплексное число: "; cin >> comp; cout << "Вы ввели: " << comp << endl;

    cout << "\n--- Задание 2 ---" << endl;
    char c; int i1; float f2; int i2; float f1;
    cout << "c: "; cin >> c; cout << "i1: "; cin >> i1; cout << "f2: "; cin >> f2; cout << "i2: "; cin >> i2; cout << "f1: "; cin >> f1;

    DataContainer data; data.setValues(c, i1, f2, i2, f1);
    char out_c; int out_i1; float out_f2; int out_i2; float out_f1;
    tie(out_c, out_i1, out_f2, out_i2, out_f1) = data.getValues();

    ofstream fout("result.txt");
    cout << "f1: " << my_float_format(9, 5) << out_f1 << endl;
    cout << "i1: " << setw(9) << out_i1 << endl;
    cout << "c : " << out_c << endl;
    cout << "i2: " << setw(2) << out_i2 << endl;
    cout << "f2: " << my_float_format(10, 3) << out_f2 << endl;

    if (fout.is_open()) {
        fout << "f1: " << my_float_format(9, 5) << out_f1 << "\n";
        fout << "i1: " << setw(9) << out_i1 << "\n";
        fout << "c : " << out_c << "\n";
        fout << "i2: " << setw(2) << out_i2 << "\n";
        fout << "f2: " << my_float_format(10, 3) << out_f2 << "\n";
        fout << "comp: " << comp << endl;
        fout.close();
    }
}