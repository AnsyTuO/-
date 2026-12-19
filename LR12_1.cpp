// ============================================================
// ===== FILE: LR12_task1.cpp =====
// Задание 1. Вариант 8: f(x) = |x| + sin(2x)
// ============================================================
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x) {
    return fabs(x) + sin(2 * x);
}

int main() {
    double a, b, h;
    cout << "Введите a, b, h: ";
    if (!(cin >> a >> b >> h)) { cout << "Ошибка ввода\n"; return 1; }
    if (h <= 0 || a > b) { cout << "Ошибка: h>0 и a<=b\n"; return 1; }

    cout << setw(10) << "x" << setw(15) << "f(x)" << endl;
    for (double x = a; x <= b + 1e-9; x += h) {
        cout << setw(10) << fixed << setprecision(4) << x
             << setw(15) << f(x) << endl;
    }
    return 0;
}
