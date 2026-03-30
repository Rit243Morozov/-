#include <iostream>
#include <cstring>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char str1[] = "qwerty", str2[] = "1234567890";
    cout << "=== СТАТИЧЕСКИЕ СТРОКИ ===" << endl;
    cout << "str1 = " << str1 << endl;
    cout << "str2 = " << str2 << endl;

    // определение длины
    cout << "\nДлина str1 = " << strlen(str1) << endl;
    cout << "Длина str2 = " << strlen(str2) << endl;

    // сравнение строк
    int cmp = strcmp(str1, str2);
    cout << "\nstrcmp(str1,str2) = " << cmp << endl;
    if (cmp < 0) cout << "  str1 < str2" << endl;
    else if (cmp > 0) cout << "  str1 > str2" << endl;
    else cout << "  str1 = str2" << endl;

    // копирование строки
    char copy[100];
    strcpy(copy, str1);
    cout << "\nКопия: " << copy << endl;

    // конкатенация строк
    strcat(str1, str2);
    cout << "После конкатенации: " << str1 << endl;

    cout << "\n=== ДИНАМИЧЕСКИЕ СТРОКИ ===" << endl;
    char* d1 = new char[100];
    char* d2 = new char[100];
    strcpy(d1, "динамическая_строка_1");
    strcpy(d2, "динамическая_строка_2");

    cout << "d1 = " << d1 << endl;
    cout << "d2 = " << d2 << endl;
    cout << "Длина d1 = " << strlen(d1) << endl;
    cout << "strcmp(d1,d2) = " << strcmp(d1, d2) << endl;

    strcat(d1, d2);
    cout << "После конкатенации: " << d1 << endl;

    delete[] d1;
    delete[] d2;
    return 0;
}