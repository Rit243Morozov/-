#include <iostream>
#include <fstream>
#include <cstring>
#include <cctype>
#include <windows.h>
using namespace std;

// ++++++++++++++Задача 1++++++++++++++
// просмотр содержимого текстового файла
void viewFile(const string& fname) {
    ifstream fin(fname);
    if (!fin) { cout << "Ошибка: файл не открыт!" << endl; return; }
    cout << "\n=== СОДЕРЖИМОЕ ФАЙЛА ===" << endl;
    char ch;
    while (fin.get(ch)) cout << ch;
    cout << "\n=== КОНЕЦ ФАЙЛА ===" << endl;
    fin.close();
}

// ++++++++++++++Задача 2++++++++++++++
// подсчет пустых и непустых символов
void countEmptyNonEmptyChars(const string& fname) {
    ifstream fin(fname);
    if (!fin) { cout << "Ошибка: файл не открыт!" << endl; return; }
    int empty = 0, nonEmpty = 0;
    char ch;
    while (fin.get(ch)) {
        if (isspace((unsigned char)ch) || iscntrl((unsigned char)ch))
            empty++;
        else
            nonEmpty++;
    }
    cout << "\n=== СТАТИСТИКА ===" << endl;
    cout << "Пустых: " << empty << endl;
    cout << "Непустых: " << nonEmpty << endl;
    cout << "Всего: " << empty+nonEmpty << endl;
    fin.close();
}

// ++++++++++++++Задача 3++++++++++++++
// поиск подстроки с записью в отдельный файл
void searchSubstring(const string& fname, const string& substr, const string& outfile) {
    ifstream fin(fname);
    ofstream fout(outfile);
    if (!fin || !fout) { cout << "Ошибка открытия!" << endl; return; }
    string line;
    int lineNum = 0, total = 0;
    fout << "=== РЕЗУЛЬТАТЫ ПОИСКА: \"" << substr << "\" ===" << endl << endl;
    while (getline(fin, line)) {
        lineNum++;
        size_t pos = 0;
        while ((pos = line.find(substr, pos)) != string::npos) {
            total++;
            fout << "Строка " << lineNum << ", позиция " << pos+1 << endl;
            pos += substr.length();
        }
    }
    fout << "\n=== ИТОГО ===" << endl;
    fout << "Найдено вхождений: " << total << endl;
    cout << "Результаты в " << outfile << " (найдено " << total << ")" << endl;
    fin.close(); fout.close();
}

// ++++++++++++++Задача 4++++++++++++++
// перенос номеров страниц из первой строки в последнюю
void movePageNumbers(const string& inf, const string& outf) {
    ifstream fin(inf);
    ofstream fout(outf);
    if (!fin || !fout) { cout << "Ошибка!" << endl; return; }
    string line;
    int page = 1;
    bool firstLine = true;
    string pageNum;
    while (getline(fin, line)) {
        if (!line.empty() && line[0] == '\f') {   // признак новой страницы
            if (!pageNum.empty()) fout << pageNum << endl;
            firstLine = true;
            page++;
            continue;
        }
        if (firstLine) {
            pageNum = "";
            for (char c : line) if (isdigit(c)) pageNum += c;
            if (!pageNum.empty()) fout << "Страница " << page << ":" << endl;
            firstLine = false;
        } else {
            fout << line << endl;
        }
    }
    if (!pageNum.empty()) fout << pageNum << endl;
    cout << "Обработан. Результат: " << outf << endl;
    fin.close(); fout.close();
}

// ++++++++++++++Задача 5++++++++++++++
// шифрование файла с помощью XOR
void encryptFile(const string& inf, const string& outf, const string& key) {
    ifstream fin(inf, ios::binary);
    ofstream fout(outf, ios::binary);
    if (!fin || !fout) { cout << "Ошибка!" << endl; return; }
    if (key.empty()) { cout << "Ключ пуст!" << endl; return; }
    char ch;
    size_t idx = 0;
    int cnt = 0;
    while (fin.get(ch)) {
        char enc = ch ^ key[idx];
        fout.put(enc);
        idx = (idx + 1) % key.length();
        cnt++;
    }
    cout << "\nЗашифровано " << cnt << " байт. Ключ: " << key << endl;
    fin.close(); fout.close();
}

int main(int argc, char* argv[]) {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    if (argc >= 4) {
        string mode = argv[1];
        string inf = argv[2], outf = argv[3];
        string key = (argc > 4) ? argv[4] : "default";
        if (mode == "-encrypt" || mode == "-e")
            encryptFile(inf, outf, key);
        else if (mode == "-view" || mode == "-v")
            viewFile(inf);
        else if (mode == "-count" || mode == "-c")
            countEmptyNonEmptyChars(inf);
        else
            cout << "Неизвестный режим" << endl;
        return 0;
    }
    string fname = "text.txt";
    cout << "1. ПРОСМОТР ФАЙЛА" << endl; viewFile(fname);
    cout << "\n2. ПОДСЧЁТ СИМВОЛОВ" << endl; countEmptyNonEmptyChars(fname);
    cout << "\n3. ПОИСК ПОДСТРОКИ" << endl; searchSubstring(fname, "слово", "search_results.txt");
    cout << "\n4. ОБРАБОТКА СТРАНИЦ" << endl; movePageNumbers(fname, "pages_processed.txt");
    cout << "\n5. ШИФРОВАНИЕ" << endl; encryptFile(fname, "encrypted.txt", "secret");
    cout << "\n6. ПРОВЕРКА (расшифровка)" << endl; encryptFile("encrypted.txt", "decrypted.txt", "secret");
    return 0;
}