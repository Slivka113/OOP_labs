#define _CRT_SECURE_NO_WARNINGS
#include "lab2.h"
#include <cstring>
#include <cstdlib>
#include <cctype>          // <-- добавлено для isspace/ispunct
#include <iostream>
using namespace std;

namespace Lab2 {

// Вспомогательная функция: true, если символ — разделитель слов
// (пробел или знак препинания).
static bool isSeparator(char c) {
    unsigned char uc = (unsigned char)c;
    return isspace(uc) || ispunct(uc);
}

// Конструктор: копирует текст в собственный буфер (calloc),
// затем разбивает его на слова. Разделителями считаются пробелы
// И знаки препинания — они заменяются на '\0' и в слова не входят.
WORDARRAY::WORDARRAY(const char* text) {
    size_t len = strlen(text);

    // 1) копия текста в динамически выделенном буфере
    buffer = (char*)calloc(len + 1, sizeof(char));
    strcpy(buffer, text);

    // 2) подсчёт количества слов
    count = 0;
    bool insideword = false;
    for (size_t i = 0; i < len; i++) {
        if (!isSeparator(buffer[i])) {
            if (!insideword) {
                count++;
                insideword = true;
            }
        }
        else {
            insideword = false;
        }
    }

    // 3) выделение массива указателей на слова
    words = (char**)calloc(count > 0 ? count : 1, sizeof(char*));

    // 4) заполнение массива указателей и расстановка терминаторов '\0'
    int idx = 0;
    insideword = false;
    for (size_t i = 0; i < len; i++) {
        if (!isSeparator(buffer[i])) {
            if (!insideword) {
                words[idx++] = &buffer[i]; // указатель на начало нового слова
                insideword = true;
            }
        }
        else {
            buffer[i] = '\0';              // разделитель — конец строки
            insideword = false;
        }
    }
}

void WORDARRAY::Print() {
    for (int i = 0; i < count; i++) {
        cout << words[i] << endl;
    }
}

const char* WORDARRAY::FindLongest() const {
    if (count == 0) return nullptr;

    const char* longest = words[0];
    size_t maxLen = strlen(words[0]);

    for (int i = 1; i < count; i++) {
        size_t curLen = strlen(words[i]);
        if (curLen > maxLen) {
            maxLen = curLen;
            longest = words[i];
        }
    }
    return longest;
}

void WORDARRAY::PrintLongest() {
    const char* longest = FindLongest();
    if (longest == nullptr) {
        cout << "Текст не содержит слов." << endl;
        return;
    }
    cout << "Самое длинное слово: \"" << longest << "\""
        << " (длина " << strlen(longest) << ")" << endl;
}

int WORDARRAY::GetCount() const {
    return count;
}

WORDARRAY::~WORDARRAY() {
    free(words);
    free(buffer);
}

}