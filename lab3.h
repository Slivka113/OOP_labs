#pragma once

namespace Lab3 {

class Sequence {
public:
    Sequence(int count);
    ~Sequence();

    void Input();
    void Print() const;
    void FindIndices() const;   // показать, какие i подходят
    void Sort();                // сортировка через перестановки
    int Size() const { return size; }

private:
    double* data;
    int size;
};

}