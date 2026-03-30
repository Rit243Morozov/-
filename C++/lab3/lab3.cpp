#include <iostream>
#include <windows.h>
using namespace std;

// ++++++++++++++Задача 1++++++++++++++
// вывод массива на экран
void printArray(int arr[], int size) {
    cout << "[";
    for (int a = 0; a < size; a++) {
        cout << arr[a];
        if (a < size - 1) cout << ", ";
    }
    cout << "]" << endl;
}

// ++++++++++++++Задача 2++++++++++++++
// сортировка выбором (мини-макс)
void selectionSort(int arr[], int size) {
    for (int a = 0; a < size - 1; a++) {
        int minPos = a;
        for (int b = a + 1; b < size; b++) {
            if (arr[b] < arr[minPos]) minPos = b;
        }
        if (minPos != a) {
            int t = arr[a];
            arr[a] = arr[minPos];
            arr[minPos] = t;
        }
    }
}

// ++++++++++++++Задача 3++++++++++++++
// сортировка пузырьком на диапазоне Лево право
void bubbleSortRange(int arr[], int left, int right, bool asc = true) {
    for (int a = left; a < right; a++) {
        for (int b = left; b < right - (a - left); b++) {
            bool need = asc ? (arr[b] > arr[b + 1]) : (arr[b] < arr[b + 1]);
            if (need) {
                int t = arr[b];
                arr[b] = arr[b + 1];
                arr[b + 1] = t;
            }
        }
    }
}

// сортировка вставками на диапазоне лево право
void insertionSortRange(int arr[], int left, int right, bool asc = true) {
    for (int a = left + 1; a <= right; a++) {
        int cur = arr[a];
        int b = a - 1;
        while (b >= left) {
            bool shift = asc ? (arr[b] > cur) : (arr[b] < cur);
            if (shift) {
                arr[b + 1] = arr[b];
                b--;
            } else break;
        }
        arr[b + 1] = cur;
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int original[] = {2, 5, -8, 1, -4, 6, 3, -5, -9, 13, 0, 4, 9};
    int size = sizeof(original) / sizeof(original[0]);
    cout << "Исходный массив (" << size << " элементов):" << endl;
    printArray(original, size);
    cout << endl;

    // копирование и сортировка выбором
    int a1[100];
    for (int a = 0; a < size; a++) a1[a] = original[a];
    selectionSort(a1, size);
    cout << "1. Сортировка выбором:" << endl;
    printArray(a1, size);
    cout << endl;

    // сортировка пузырьком всего массива
    int a2[100];
    for (int a = 0; a < size; a++) a2[a] = original[a];
    bubbleSortRange(a2, 0, size - 1, true);
    cout << "2. Сортировка пузырьком (возр):" << endl;
    printArray(a2, size);
    cout << endl;

    int left = 2, right = 8;
    cout << "3-5. Диапазон [" << left << ", " << right << "]:" << endl;
    cout << "   Элементы: ";
    for (int a = left; a <= right; a++) cout << original[a] << " ";
    cout << endl << endl;

    // вставками по возрастанию
    int a3[100];
    for (int a = 0; a < size; a++) a3[a] = original[a];
    insertionSortRange(a3, left, right, true);
    cout << "3.1 Вставками (возр):" << endl;
    printArray(a3, size);
    cout << endl;

    // пузырьком по возрастанию
    int a4[100];
    for (int a = 0; a < size; a++) a4[a] = original[a];
    bubbleSortRange(a4, left, right, true);
    cout << "3.2 Пузырьком (возр):" << endl;
    printArray(a4, size);
    cout << endl;

    // пузырьком по убыванию
    int a5[100];
    for (int a = 0; a < size; a++) a5[a] = original[a];
    bubbleSortRange(a5, left, right, false);
    cout << "3.3 Пузырьком (убыв):" << endl;
    printArray(a5, size);
    cout << endl;

    return 0;
}