#include <iostream>
#include <cstring>
using namespace std;

// класс для работы со строками
class Stroka {
private:
    char* str;
    int len;
public:
    // конструктор по умолчанию
    Stroka(const char* s = "") {
        len = strlen(s);
        str = new char[len+1];
        strcpy(str, s);
    }
    // конструктор копирования
    Stroka(const Stroka& other) {
        len = other.len;
        str = new char[len+1];
        strcpy(str, other.str);
    }
    // деструктор
    ~Stroka() { delete[] str; }

    // оператор присваивания
    Stroka& operator=(const Stroka& other) {
        if (this != &other) {
            delete[] str;
            len = other.len;
            str = new char[len+1];
            strcpy(str, other.str);
        }
        return *this;
    }

    // оператор конкатенации
    Stroka operator+(const Stroka& other) const {
        Stroka res;
        delete[] res.str;
        res.len = len + other.len;
        res.str = new char[res.len+1];
        strcpy(res.str, str);
        strcat(res.str, other.str);
        return res;
    }

    // оператор сравнения
    bool operator==(const Stroka& other) const {
        return strcmp(str, other.str) == 0;
    }

    bool operator!=(const Stroka& other) const {
        return !(*this == other);
    }

    // доступ по индексу
    char& operator[](int idx) {
        if (idx < 0) idx = 0;
        if (idx >= len) idx = len-1;
        return str[idx];
    }

    // длина строки
    int dlina() const { return len; }

    // ввод строки
    void vvod() {
        char buf[1000];
        cin.getline(buf, 1000);
        delete[] str;
        len = strlen(buf);
        str = new char[len+1];
        strcpy(str, buf);
    }

    // вывод строки
    void vyvod() const { cout << str; }

    const char* c_str() const { return str; }
};

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "1. Конструкторы:\n";
    Stroka s1;
    cout << "s1 (пустая): "; s1.vyvod(); cout << endl;
    Stroka s2("Hello");
    cout << "s2: "; s2.vyvod(); cout << " (длина: " << s2.dlina() << ")\n";
    Stroka s3(s2);
    cout << "s3 (копия): "; s3.vyvod(); cout << endl << endl;

    cout << "2. Присваивание:\n";
    Stroka s4;
    s4 = s2;
    cout << "s4 = s2: "; s4.vyvod(); cout << endl << endl;

    cout << "3. Конкатенация:\n";
    Stroka s5("Hello, "), s6("World!");
    Stroka s7 = s5 + s6;
    cout << "s5 + s6 = "; s7.vyvod(); cout << " (длина: " << s7.dlina() << ")\n\n";

    cout << "4. Сравнение:\n";
    Stroka s8("test"), s9("test"), s10("TEST");
    cout << "s8 == s9: " << (s8==s9 ? "равны" : "не равны") << endl;
    cout << "s8 == s10: " << (s8==s10 ? "равны" : "не равны") << endl << endl;

    cout << "5. Доступ к символам:\n";
    Stroka s11("Programming");
    cout << "s11: "; s11.vyvod(); cout << endl;
    cout << "s11[0] = '" << s11[0] << "', s11[3] = '" << s11[3] << "'\n";
    s11[0] = 'p';
    cout << "После: "; s11.vyvod(); cout << endl << endl;

    cout << "6. Ввод:\n";
    Stroka s12;
    cout << "Введите строку: ";
    s12.vvod();
    cout << "Вы ввели: "; s12.vyvod(); cout << " (длина: " << s12.dlina() << ")\n\n";

    cout << "7. Сложные операции:\n";
    Stroka s13 = Stroka("C++") + Stroka(" ") + Stroka("Programming");
    cout << "Результат: "; s13.vyvod(); cout << endl;

    return 0;
}