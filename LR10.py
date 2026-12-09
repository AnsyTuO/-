# Лабораторная работа № 10

def task1():
    """Сумма натуральных чисел от 1 до N (цикл с предусловием)."""
    n = int(input("Введите N: "))
    if n < 1:
        raise ValueError("N должно быть натуральным числом (N >= 1)")
    s = 0
    i = 1
    while i <= n:
        s += i
        i += 1
    print("Сумма чисел от 1 до", n, "=", s)


def task2():
    """Факториал числа N (цикл с предусловием)."""
    n = int(input("Введите N: "))
    if n < 0:
        raise ValueError("N должно быть неотрицательным целым числом")
    f = 1
    i = 1
    while i <= n:
        f *= i
        i += 1
    print(f"{n}! = {f}")


def task3():
    """Ввод числа из диапазона 1..100 (цикл с постусловием)."""
    while True:
        try:
            n = int(input("Введите целое число от 1 до 100: "))
        except ValueError:
            print("Ошибка: введите целое число.")
            continue
        if 1 <= n <= 100:
            break
        print("Ошибка: число должно быть в диапазоне от 1 до 100.")
    print("Принято число:", n)


def task4():
    """Таблица квадратов чисел от A до B (цикл с предусловием)."""
    a = int(input("Введите A: "))
    b = int(input("Введите B: "))
    if a > b:
        raise ValueError("A не должно превышать B")
    i = a
    while i <= b:
        print(f"{i}^2 = {i * i}")
        i += 1


def task5():
    """Количество цифр в натуральном числе (цикл с постусловием)."""
    n = int(input("Введите натуральное число: "))
    if n <= 0:
        raise ValueError("Число должно быть натуральным (N > 0)")
    count = 0
    temp = n
    while True:
        count += 1
        temp //= 10
        if temp == 0:
            break
    print("Количество цифр:", count)


def task6():
    """Меню программы (цикл с постусловием)."""
    while True:
        print("\nМеню:")
        print("1 — сумма двух чисел")
        print("2 — разность двух чисел")
        print("3 — произведение двух чисел")
        print("0 — выход")
        choice = input("Выберите пункт: ").strip()

        if choice == "0":
            print("Выход из программы.")
            break
        if choice not in ("1", "2", "3"):
            print("Ошибка: нет такого пункта меню.")
            continue

        try:
            a = float(input("Введите первое число: "))
            b = float(input("Введите второе число: "))
        except ValueError:
            print("Ошибка: введите числа.")
            continue

        if choice == "1":
            print("Сумма:", a + b)
        elif choice == "2":
            print("Разность:", a - b)
        else:
            print("Произведение:", a * b)


TASKS = {
    1: task1, 2: task2, 3: task3,
    4: task4, 5: task5, 6: task6,
}


def main():
    while True:
        print("\nЛабораторная работа № 10. Циклы с предусловием и постусловием")
        for num in TASKS:
            print(f"{num} — задание {num}")
        print("0 — выход")
        try:
            choice = int(input("Выберите задание: "))
        except ValueError:
            print("Ошибка: введите целое число.")
            continue
        if choice == 0:
            print("Работа программы завершена.")
            break
        if choice not in TASKS:
            print("Ошибка: нет такого задания.")
            continue
        try:
            TASKS[choice]()
        except ValueError as e:
            print("Ошибка:", e)


if __name__ == "__main__":
    main()