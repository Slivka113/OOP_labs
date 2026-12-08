#pragma once

namespace Lab2 {

// Класс WORDARRAY: массив указателей на слова текста.
// Вариант 13: "Установить указатель на самое длинное слово,
// найденное в тексте."

class WORDARRAY {
public:
    WORDARRAY(const char* text);      // конструктор: разбирает текст на слова
    void Print();                      // вывод слов в порядке ввода (по одному в строке)
    const char* FindLongest() const;   // указатель на самое длинное слово
    void PrintLongest();               // вывод самого длинного слова на экран
    int GetCount() const;              // количество слов в тексте
    ~WORDARRAY();                      // деструктор: освобождение памяти

private:
    char* buffer;   // копия текста; пробелы заменены на '\0'
    char** words;   // массив указателей на начала слов внутри buffer
    int count;      // число слов
};

}