#include <iostream>
#include <windows.h>
using namespace std;

// ++++++++++++++Задача 1++++++++++++++
// вычисление степени числа
int power(int x, int n) {
    int p = 1;
    for(int a = 0; a < n; a++) {   // повторяем умножение
        p *= x;
    }
    return p;
}

void task1() {
    cout << "\n++++++++++++++Задача 1++++++++++++++" << endl;
    cout << "Вычисление степени числа 2:" << endl;
    
    for(int b = 0; b < 10; b++) {
        cout << "2^" << b << " = " << power(2, b) << endl;
    }
}

// ++++++++++++++Задача 2++++++++++++++
// демонстрация работы с указателями
void task2() {
    cout << "\n++++++++++++++Задача 2++++++++++++++" << endl;
    cout << "Операции с указателями:" << endl;
    
    int mas[] = {100, 200, 300};
    int *ptr1, *ptr2;
    ptr1 = mas;          // указывает на первый элемент
    ptr2 = &mas[2];      // указывает на третий элемент
    
    cout << "Начальные значения:" << endl;
    cout << "*ptr1 = " << *ptr1 << ", *ptr2 = " << *ptr2 << endl;
    cout << "Разность указателей: ptr2 - ptr1 = " << (ptr2 - ptr1) << endl;
    
    ptr1++;
    cout << "После ptr1++: *ptr1 = " << *ptr1 << endl;
    
    ++ptr2;
    cout << "После ++ptr2: ptr2 указывает за массив" << endl;
    cout << "ptr2 - ptr1 = " << (ptr2 - ptr1) << endl;
}

// ++++++++++++++Задача 3++++++++++++++
// обмен значениями (исходные переменные не изменятся)
void obmen1(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

// обмен через указатели
void obmen2(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// обмен через ссылки
void obmen3(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void task3() {
    cout << "\n++++++++++++++Задача 3++++++++++++++" << endl;
    cout << "Обмен значений тремя способами:" << endl;
    
    int a, b;
    
    // Способ 1
    a = 2; b = 5;
    cout << "\n1. Передача по значению (obmen1):" << endl;
    cout << "   До: a = " << a << ", b = " << b << endl;
    obmen1(a, b);
    cout << "   После: a = " << a << ", b = " << b << "исходные переменные не изменятся" << endl;
    
    // Способ 2
    a = 2; b = 5;
    cout << "\n2. Передача по указателю (obmen2):" << endl;
    cout << "   До: a = " << a << ", b = " << b << endl;
    obmen2(&a, &b);
    cout << "   После: a = " << a << ", b = " << b << endl;
    
    // Способ 3
    a = 2; b = 5;
    cout << "\n3. Передача по ссылке (obmen3):" << endl;
    cout << "   До: a = " << a << ", b = " << b << endl;
    obmen3(a, b);
    cout << "   После: a = " << a << ", b = " << b << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    task1();
    task2();
    task3();
    return 0;
}