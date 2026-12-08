#include "lab7.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <clocale>
#include <cstdlib>
#include <tuple>    

using namespace std;


struct my_float_format {
    int width;
    my_float_format(int w) : width(w) {}

    friend ostream& operator<<(ostream& os, const my_float_format& fmt) {
        // Применяем стандартные манипуляторы: fixed, setprecision(5) и setw(fmt.width)
        os << fixed << setprecision(5) << setw(fmt.width);
        return os;
    }
};

class DataContainer {
private:
    char c;
    int i1;
    float f2;
    int i2;
    float f1;

public:

    void setValues(char _c, int _i1, float _f2, int _i2, float _f1) {
        c = _c;
        i1 = _i1;
        f2 = _f2;
        i2 = _i2;
        f1 = _f1;
    }

    // Метод, возвращающий tuple из 5 значений
    tuple<char, int, float, int, float> getValues() const {
        return make_tuple(c, i1, f2, i2, f1);
    }
};


void run_lab7() {
    using namespace Lab7;

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    
    CMPLX comp;
    cout << " Класс CMPLX " << endl;
    cout << "Введите комплексное число (re и im через пробел): ";
    cin >> comp;
    cout << "Вы ввели: " << comp << endl;

    cout << "\n Потоковый ввод/вывод " << endl;
    cout << "Введите данные в порядке: c, i1, f2, i2, f1" << endl;

    char c; int i1; float f2; int i2; float f1;
    cout << "Символ (c): "; cin >> c;
    cout << "Целое 1 (i1): "; cin >> i1;
    cout << "Дробное 2 (f2): "; cin >> f2;
    cout << "Целое 2 (i2): "; cin >> i2;
    cout << "Дробное 1 (f1): "; cin >> f1;

    DataContainer data;
    data.setValues(c, i1, f2, i2, f1); 

    // Распаковываем кортеж с помощью std::tie
    char out_c; int out_i1; float out_f2; int out_i2; float out_f1;
    tie(out_c, out_i1, out_f2, out_i2, out_f1) = data.getValues();
  

    ofstream fout("result.txt");
    if (!fout.is_open()) {
        cout << "Ошибка открытия файла!" << endl;
        return;
    }

    cout << "\nВывод на ЭКРАН (f1 i1 c i2 f2)" << endl;
    fout << "Вывод в ФАЙЛ (f1 i1 c i2 f2)" << endl;

   
    cout << "f1: " << my_float_format(9) << out_f1 << endl;
    fout << "f1: " << my_float_format(9) << out_f1 << endl;

    cout << "i1: " << setw(9) << out_i1 << endl;
    fout << "i1: " << setw(9) << out_i1 << endl;

    cout << "c : " << out_c << endl;
    fout << "c : " << out_c << endl;

    cout << "i2: " << setw(2) << out_i2 << endl;
    fout << "i2: " << setw(2) << out_i2 << endl;

    cout << "f2: " << my_float_format(9) << out_f2 << endl;
    fout << "f2: " << my_float_format(9) << out_f2 << endl;
   

    fout << "\nКомплексное число: " << comp << endl;

    fout.close();
    cout << "\nДанные успешно записаны в файл 'result.txt'" << endl;

}