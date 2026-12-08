#include <iostream>
#include <clocale>
#include <cstdlib>

using namespace std;

// ��������� �������, ������� ����� � ������ demo1...demo7
void run_lab1();
void run_lab2();
void run_lab3();
void run_lab4();
void run_lab5();
void run_lab6();
void run_lab7();

int main() {
    // �������� ������� ���� � �������
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    int choice;

    do {
        system("cls"); 

        cout << "      ������������ �� ��� (C++)         " << endl;
        cout << " 1. ������, ������������, ����������� (CMPLX)" << endl;
        cout << " 2. ��������� � C++ (������ ����)" << endl;
        cout << " 3. ������������ �������� �������� (new/delete)" << endl;
        cout << " 4. ������������. ����������� �������" << endl;
        cout << " 5. ���������� ���������� � �������" << endl;
        cout << " 6. ������� ������� � �������" << endl;
        cout << " 7. ��������� ����/����� (�����)" << endl;
        cout << " 0. ����� �� ���������" << endl;
        cout << "��� �����: ";

        cin >> choice;

        system("cls"); 

        switch (choice) {
        case 1: run_lab1(); break;
        case 2: run_lab2(); break;
        case 3: run_lab3(); break;
        case 4: run_lab4(); break;
        case 5: run_lab5(); break;
        case 6: run_lab6(); break;
        case 7: run_lab7(); break;
        case 0: cout << "����� �� ���������. �� ��������!" << endl; break;
        default: cout << "�������� ����! ���������� ��� ���." << endl;
        }

        if (choice >= 1 && choice <= 7) {
            cout << "������� Enter, ����� ��������� � ������� ����...";
            cin.ignore(); 
            cin.get();    
        }

    } while (choice != 0);

    return 0;
}