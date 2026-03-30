#include <iostream>
#include <cstring>
using namespace std;

// ++++++++++++++Шаблоны функций++++++++++++++
// шаблон сортировки пузырьком
template <typename T>
void Sort(T mas[], int n) {
    for (int a = 0; a < n-1; a++)
        for (int b = 0; b < n-a-1; b++)
            if (mas[b] > mas[b+1]) {
                T tmp = mas[b];
                mas[b] = mas[b+1];
                mas[b+1] = tmp;
            }
}

// класс Money для демонстрации работы с пользовательским типом
class Money {
private:
    long dollars;
    int cents;
public:
    Money() : dollars(0), cents(0) {}
    Money(long d, int c) : dollars(d), cents(c) {}

    bool operator>(const Money& amt) const {
        return (dollars > amt.dollars) ||
               (dollars == amt.dollars && cents > amt.cents);
    }
    bool operator<(const Money& amt) const {
        return (dollars < amt.dollars) ||
               (dollars == amt.dollars && cents < amt.cents);
    }
    friend ostream& operator<<(ostream& os, const Money& amt);
};

ostream& operator<<(ostream& os, const Money& amt) {
    os << "$" << amt.dollars << "." << amt.cents;
    return os;
}

// ++++++++++++++Перегрузка шаблонов++++++++++++++
template <typename T>
T getmax(T a, T b) {
    return a > b ? a : b;
}

template <typename T>
T getmax(T arr[], size_t n) {
    T mx = arr[0];
    for (size_t a = 1; a < n; a++)
        if (arr[a] > mx) mx = arr[a];
    return mx;
}

// ++++++++++++++Специализация для строк++++++++++++++
char* getmax(char* a, char* b) {
    return strcmp(a, b) > 0 ? a : b;
}
const char* getmax(const char* a, const char* b) {
    return strcmp(a, b) > 0 ? a : b;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "9.1.1 СОРТИРОВКА int" << endl;
    int iarr[] = {10,20,30,11,25,32,0};
    int sz = sizeof(iarr)/sizeof(iarr[0]);
    cout << "До: "; for (int a = 0; a < sz; a++) cout << iarr[a] << " "; cout << endl;
    Sort(iarr, sz);
    cout << "После: "; for (int a = 0; a < sz; a++) cout << iarr[a] << " "; cout << endl << endl;

    cout << "9.1.1 СОРТИРОВКА Money" << endl;
    Money marr[] = {Money(19,10), Money(99,99), Money(98,95), Money(19,95)};
    sz = sizeof(marr)/sizeof(marr[0]);
    cout << "До: "; for (int a = 0; a < sz; a++) cout << marr[a] << "  "; cout << endl;
    Sort(marr, sz);
    cout << "После: "; for (int a = 0; a < sz; a++) cout << marr[a] << "  "; cout << endl << endl;

    cout << "9.1.2 ПЕРЕГРУЗКА getmax" << endl;
    int i1=3,i2=5;
    cout << "max(3,5) = " << getmax(i1,i2) << endl;
    int iarr2[] = {3,9,5,8};
    sz = sizeof(iarr2)/sizeof(iarr2[0]);
    cout << "max массива = " << getmax(iarr2, sz) << endl;
    cout << "размер = " << sz << endl << endl;

    cout << "9.1.3 СПЕЦИАЛИЗАЦИЯ СТРОК" << endl;
    char* str1 = (char*)"строка1";
    char* str2 = (char*)"строка2";
    cout << "max(\"строка1\",\"строка2\") = " << getmax(str1, str2) << endl;
    const char* cs1 = "apple";
    const char* cs2 = "banana";
    cout << "max(\"apple\",\"banana\") = " << getmax(cs1, cs2) << endl;

    return 0;
}