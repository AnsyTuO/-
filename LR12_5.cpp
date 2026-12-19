// ============================================================
// ===== FILE: LR12_task5.cpp =====
// Задание 5. Вариант 8: банковский счёт (меню, перегрузки,
// параметр по умолчанию, const-ссылка, рекурсия)
// ============================================================
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Operation {
    string type;
    double amount;
};

struct Account {
    double balance = 0.0;
    vector<Operation> history;
};

void deposit(Account& acc, double amount, const string& comment = "пополнение") {
    if (amount <= 0) {
        cout << "Ошибка: сумма должна быть положительной\n";
        return;
    }
    acc.balance += amount;
    acc.history.push_back({comment, amount});
    cout << "Счёт пополнен на " << amount << ". Баланс: " << acc.balance << endl;
}

void deposit(Account& acc, int amount) {
    deposit(acc, (double)amount, "пополнение (int)");
}

void withdraw(Account& acc, double amount) {
    if (amount <= 0) {
        cout << "Ошибка: сумма должна быть положительной\n";
        return;
    }
    if (amount > acc.balance) {
        cout << "Ошибка: недостаточно средств. Баланс: " << acc.balance << endl;
        return;
    }
    acc.balance -= amount;
    acc.history.push_back({"снятие", -amount});
    cout << "Снято " << amount << ". Баланс: " << acc.balance << endl;
}

double getBalance(const Account& acc) {
    return acc.balance;
}

void printHistory(const vector<Operation>& history, int limit = -1) {
    if (history.empty()) {
        cout << "История операций пуста\n";
        return;
    }
    int n = (int)history.size();
    int start = (limit > 0 && limit < n) ? n - limit : 0;
    cout << fixed << setprecision(2);
    for (int i = start; i < n; i++) {
        cout << setw(4) << i + 1 << ". "
             << setw(25) << left << history[i].type << right
             << setw(12) << history[i].amount << endl;
    }
}

void printHistory(const Account& acc) {
    printHistory(acc.history);
}

double totalIncomeRec(const vector<Operation>& history, int i) {
    if (i >= (int)history.size()) return 0.0;
    double cur = (history[i].amount > 0) ? history[i].amount : 0.0;
    return cur + totalIncomeRec(history, i + 1);
}

double totalIncome(const Account& acc) {
    return totalIncomeRec(acc.history, 0);
}

int main() {
    double initial;
    cout << "Введите начальный баланс: ";
    cin >> initial;
    if (initial < 0) { cout << "Ошибка\n"; return 1; }

    Account acc;
    acc.balance = initial;
    acc.history.push_back({"начальный баланс", initial});

    while (true) {
        cout << "\nМеню:\n";
        cout << "1 — пополнить счёт\n";
        cout << "2 — снять со счёта\n";
        cout << "3 — проверить остаток\n";
        cout << "4 — история операций\n";
        cout << "5 — суммарные поступления (рекурсивно)\n";
        cout << "0 — выход\n";
        int choice;
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) { cin.clear(); cin.ignore(1024, '\n'); continue; }

        if (choice == 0) break;

        switch (choice) {
        case 1: {
            double sum;
            cout << "Введите сумму: ";
            cin >> sum;
            deposit(acc, sum);
            break;
        }
        case 2: {
            double sum;
            cout << "Введите сумму: ";
            cin >> sum;
            withdraw(acc, sum);
            break;
        }
        case 3:
            cout << "Текущий баланс: " << getBalance(acc) << endl;
            break;
        case 4:
            printHistory(acc);
            break;
        case 5:
            cout << "Суммарные поступления: " << totalIncome(acc) << endl;
            break;
        default:
            cout << "Ошибка: нет такого пункта\n";
        }
    }

    return 0;
}