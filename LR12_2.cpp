// ============================================================
// ===== FILE: LR12_task2.cpp =====
// Задание 2. Вариант 8: swapValues + среднее арифм./геом.
// ============================================================
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

void swapValues(double& a, double& b) {
    double t = a; a = b; b = t;
}

void averageAndGeometric(double a, double b, double& avg, double& geo) {
    avg = (a + b) / 2.0;
    if (a >= 0 && b >= 0)
        geo = sqrt(a * b);
    else
        geo = -1.0;
}

int main() {
    double x, y;
    cout << "Введите два числа: ";
    cin >> x >> y;

    swapValues(x, y);
    cout << "После swapValues: x=" << x << ", y=" << y << endl;

    double avg, geo;
    averageAndGeometric(x, y, avg, geo);
    cout << fixed << setprecision(4);
    cout << "Среднее арифметическое: " << avg << endl;
    if (geo >= 0)
        cout << "Среднее геометрическое: " << geo << endl;
    else
        cout << "Среднее геометрическое не определено (есть отрицательное)" << endl;
    return 0;
}