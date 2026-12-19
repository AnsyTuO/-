// ============================================================
// ===== FILE: LR12_task4.cpp =====
// Задание 4. Вариант 8: рекурсивная и итеративная проверка
// строки на палиндром, сравнение по вызовам и времени
// ============================================================
#include <iostream>
#include <string>
#include <chrono>
using namespace std;

bool isPalindromeRec(const string& s, int l, int r, long long& calls) {
    calls++;
    if (l >= r) return true;
    if (s[l] != s[r]) return false;
    return isPalindromeRec(s, l + 1, r - 1, calls);
}

bool isPalindromeIter(const string& s) {
    int l = 0, r = (int)s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++; r--;
    }
    return true;
}

int main() {
    string s;
    cout << "Введите строку: ";
    getline(cin, s);

    long long calls = 0;
    auto t1 = chrono::high_resolution_clock::now();
    bool r = isPalindromeRec(s, 0, (int)s.size() - 1, calls);
    auto t2 = chrono::high_resolution_clock::now();

    auto t3 = chrono::high_resolution_clock::now();
    bool ri = isPalindromeIter(s);
    auto t4 = chrono::high_resolution_clock::now();

    auto dRec  = chrono::duration_cast<chrono::microseconds>(t2 - t1).count();
    auto dIter = chrono::duration_cast<chrono::microseconds>(t4 - t3).count();

    cout << "Рекурсия: " << (r ? "да" : "нет")
         << " (вызовов=" << calls << ", " << dRec << " мкс)" << endl;
    cout << "Итерация: " << (ri ? "да" : "нет")
         << " (" << dIter << " мкс)" << endl;
    return 0;
}