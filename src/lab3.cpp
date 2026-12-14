#include "lab3.h"
#include <iostream>
using namespace std;

namespace Lab3 {
    Sequence::Sequence(int count) { size = count; data = new double[size]; for (int i = 0; i < size; i++) data[i] = 0; }
    Sequence::~Sequence() { delete[] data; }
    void Sequence::Input() {
        for (int i = 0; i < size; i++) { cout << "X[" << i + 1 << "] = "; cin >> data[i]; }
    }
    void Sequence::Print() const { for (int i = 0; i < size; i++) cout << data[i] << " "; cout << endl; }

    void Sequence::FindIndices() const {
        int n = size - 1;
        for (int i = 1; i <= n; i++) {
            if (data[n - i] < data[i - 1] && data[i - 1] < data[n - i + 1]) cout << "i = " << i << endl;
        }
    }

    void Sequence::Sort() {
        int n = size - 1;
        if (n <= 0) return;
        bool changed = true;
        while (changed) {
            changed = false;
            for (int i = 1; i <= n; i++) {
                double left = data[n - i];
                double mid = data[i - 1];
                double right = data[n - i + 1];
                if (left < mid && mid < right) {
                    double val = data[i - 1]; // ÂÎÒ ÝÒÈ ÏÅÐÅÌÅÍÍÛÅ ÏÎÒÅÐßËÈÑÜ
                    int removeIdx = i - 1;
                    int leftIdx = n - i;
                    for (int k = removeIdx; k < size - 1; k++) data[k] = data[k + 1];
                    int insertIdx = (removeIdx < leftIdx) ? leftIdx : leftIdx + 1;
                    for (int k = size - 1; k > insertIdx; k--) data[k] = data[k - 1];
                    data[insertIdx] = val;
                    changed = true;
                    break;
                }
            }
        }
    }
}