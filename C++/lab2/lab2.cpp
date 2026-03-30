#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

const int N = 5;

// заполнение матрицы случайными числами
void fillMatrix(double a[N][N]) {
    srand((unsigned)time(0));
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            a[r][c] = rand() % 100 / 10.0;
}

// вывод матрицы на экран
void printMatrix(double a[N][N]) {
    cout << "\nМатрица:\n";
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++)
            cout << setw(8) << fixed << setprecision(2) << a[r][c];
        cout << endl;
    }
}

// максимум всей матрицы
double maxMatrix(double a[N][N]) {
    double mx = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            if (a[r][c] > mx) mx = a[r][c];
    return mx;
}

// минимум всей матрицы
double minMatrix(double a[N][N]) {
    double mn = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            if (a[r][c] < mn) mn = a[r][c];
    return mn;
}

// максимум верхней треугольной части
double maxUpperTri(double a[N][N]) {
    double mx = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = r; c < N; c++)
            if (a[r][c] > mx) mx = a[r][c];
    return mx;
}

// минимум верхней треугольной части
double minUpperTri(double a[N][N]) {
    double mn = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = r; c < N; c++)
            if (a[r][c] < mn) mn = a[r][c];
    return mn;
}

// максимум нижней треугольной части
double maxLowerTri(double a[N][N]) {
    double mx = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = 0; c <= r; c++)
            if (a[r][c] > mx) mx = a[r][c];
    return mx;
}

// минимум нижней треугольной части
double minLowerTri(double a[N][N]) {
    double mn = a[0][0];
    for (int r = 0; r < N; r++)
        for (int c = 0; c <= r; c++)
            if (a[r][c] < mn) mn = a[r][c];
    return mn;
}

// максимум главной диагонали
double maxMainDiag(double a[N][N]) {
    double mx = a[0][0];
    for (int d = 0; d < N; d++)
        if (a[d][d] > mx) mx = a[d][d];
    return mx;
}

// минимум главной диагонали
double minMainDiag(double a[N][N]) {
    double mn = a[0][0];
    for (int d = 0; d < N; d++)
        if (a[d][d] < mn) mn = a[d][d];
    return mn;
}

// максимум побочной диагонали
double maxSideDiag(double a[N][N]) {
    double mx = a[0][N-1];
    for (int d = 0; d < N; d++)
        if (a[d][N-1-d] > mx) mx = a[d][N-1-d];
    return mx;
}

// минимум побочной диагонали
double minSideDiag(double a[N][N]) {
    double mn = a[0][N-1];
    for (int d = 0; d < N; d++)
        if (a[d][N-1-d] < mn) mn = a[d][N-1-d];
    return mn;
}

// среднее арифметическое всех элементов
double avgAll(double a[N][N]) {
    double sum = 0;
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            sum += a[r][c];
    return sum / (N * N);
}

// среднее верхней треугольной части
double avgUpperTri(double a[N][N]) {
    double sum = 0;
    int cnt = 0;
    for (int r = 0; r < N; r++)
        for (int c = r; c < N; c++) {
            sum += a[r][c];
            cnt++;
        }
    return sum / cnt;
}

// среднее нижней треугольной части
double avgLowerTri(double a[N][N]) {
    double sum = 0;
    int cnt = 0;
    for (int r = 0; r < N; r++)
        for (int c = 0; c <= r; c++) {
            sum += a[r][c];
            cnt++;
        }
    return sum / cnt;
}

// суммы строк
void rowSums(double a[N][N]) {
    cout << "\nСуммы строк:\n";
    for (int r = 0; r < N; r++) {
        double sum = 0;
        for (int c = 0; c < N; c++) sum += a[r][c];
        cout << "Строка " << r+1 << ": " << sum << endl;
    }
}

// суммы столбцов
void colSums(double a[N][N]) {
    cout << "\nСуммы столбцов:\n";
    for (int c = 0; c < N; c++) {
        double sum = 0;
        for (int r = 0; r < N; r++) sum += a[r][c];
        cout << "Столбец " << c+1 << ": " << sum << endl;
    }
}

// минимумы и максимумы строк
void rowMinsMaxs(double a[N][N]) {
    cout << "\nМинимумы и максимумы строк:\n";
    for (int r = 0; r < N; r++) {
        double mn = a[r][0], mx = a[r][0];
        for (int c = 1; c < N; c++) {
            if (a[r][c] < mn) mn = a[r][c];
            if (a[r][c] > mx) mx = a[r][c];
        }
        cout << "Строка " << r+1 << ": min = " << mn << ", max = " << mx << endl;
    }
}

// минимумы и максимумы столбцов
void colMinsMaxs(double a[N][N]) {
    cout << "\nМинимумы и максимумы столбцов:\n";
    for (int c = 0; c < N; c++) {
        double mn = a[0][c], mx = a[0][c];
        for (int r = 1; r < N; r++) {
            if (a[r][c] < mn) mn = a[r][c];
            if (a[r][c] > mx) mx = a[r][c];
        }
        cout << "Столбец " << c+1 << ": min = " << mn << ", max = " << mx << endl;
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double mat[N][N];
    fillMatrix(mat);
    printMatrix(mat);
    // вывод всех характеристик
    cout << "\nМаксимум матрицы: " << maxMatrix(mat) << endl;
    cout << "Минимум матрицы: " << minMatrix(mat) << endl;
    cout << "Максимум верхнетреугольной части: " << maxUpperTri(mat) << endl;
    cout << "Минимум верхнетреугольной части: " << minUpperTri(mat) << endl;
    cout << "Максимум нижнетреугольной части: " << maxLowerTri(mat) << endl;
    cout << "Минимум нижнетреугольной части: " << minLowerTri(mat) << endl;
    cout << "Максимум главной диагонали: " << maxMainDiag(mat) << endl;
    cout << "Минимум главной диагонали: " << minMainDiag(mat) << endl;
    cout << "Максимум второстепенной диагонали: " << maxSideDiag(mat) << endl;
    cout << "Минимум второстепенной диагонали: " << minSideDiag(mat) << endl;
    cout << "Среднеарифметическое всей матрицы: " << avgAll(mat) << endl;
    cout << "Среднеарифметическое верхней треугольной части: " << avgUpperTri(mat) << endl;
    cout << "Среднеарифметическое нижней треугольной части: " << avgLowerTri(mat) << endl;
    rowSums(mat);
    colSums(mat);
    rowMinsMaxs(mat);
    colMinsMaxs(mat);
    return 0;
}