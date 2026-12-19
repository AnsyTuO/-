// ============================================================
// ===== FILE: LR12_task3.cpp =====
// Задание 3. Вариант 8: реверс массива + проверка на палиндром
// ============================================================
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

void fillRandom(vector<int>& arr, int n) {
    arr.resize(n);
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 10;
}

void printArray(const vector<int>& arr) {
    for (int v : arr) cout << v << " ";
    cout << endl;
}

void reverseArray(vector<int>& arr) {
    int n = (int)arr.size();
    for (int i = 0; i < n / 2; i++)
        swap(arr[i], arr[n - 1 - i]);
}

bool isPalindrome(const vector<int>& arr) {
    int n = (int)arr.size();
    for (int i = 0; i < n / 2; i++)
        if (arr[i] != arr[n - 1 - i])
            return false;
    return true;
}

int main() {
    srand((unsigned)time(0));
    int n;
    cout << "Введите n (1..100): ";
    cin >> n;
    if (n < 1 || n > 100) { cout << "Ошибка\n"; return 1; }

    vector<int> arr;
    fillRandom(arr, n);

    cout << "Исходный массив: ";
    printArray(arr);
    cout << "Палиндром? " << (isPalindrome(arr) ? "да" : "нет") << endl;

    reverseArray(arr);
    cout << "После реверса: ";
    printArray(arr);
    cout << "Палиндром? " << (isPalindrome(arr) ? "да" : "нет") << endl;

    return 0;
}