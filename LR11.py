# Лабораторная работа № 11

def task1():
    """Табулирование y = 2x + 3 на [1; 10] с шагом 1."""
    x = 1
    print("{:>5} | {:>5}".format("x", "y"))
    print("-" * 13)
    while x <= 10:
        y = 2 * x + 3
        print("{:5} | {:5}".format(x, y))
        x += 1


def task2():
    """Табулирование y = x^2 - 4x + 3 на [-2; 4] с шагом 0.5."""
    x = -2.0
    print("{:>6} | {:>8}".format("x", "y"))
    print("-" * 17)
    while x <= 4.0 + 1e-9:
        y = x * x - 4 * x + 3
        print("{:6.1f} | {:8.2f}".format(x, y))
        x += 0.5


def task3():
    """Табулирование y = |x - 2| + 1 на [-5; 5] с шагом 1."""
    x = -5
    print("{:>5} | {:>5}".format("x", "y"))
    print("-" * 13)
    while x <= 5:
        y = abs(x - 2) + 1
        print("{:5} | {:5}".format(x, y))
        x += 1


def task4():
    """Табулирование кусочной функции на [-5; 5] с шагом 1."""
    x = -5
    print("{:>5} | {:>5}".format("x", "y"))
    print("-" * 13)
    while x <= 5:
        if x >= 0:
            y = x + 1
        else:
            y = -x + 1
        print("{:5} | {:5}".format(x, y))
        x += 1


def task5():
    """Таблица умножения 1..9 с использованием вложенных циклов."""
    for i in range(1, 10):
        for j in range(1, 10):
            print("{}*{}={}".format(i, j, i * j), end="\t")
        print()


def task6():
    """Таблица значений z = x + y для x=1..3, y=1..4."""
    print("{:>3} | {:>3} | {:>3}".format("x", "y", "z"))
    print("-" * 15)
    for x in range(1, 4):
        for y in range(1, 5):
            z = x + y
            print("{:3} | {:3} | {:3}".format(x, y, z))


def task7():
    """Табулирование y = 1/(x - 2) на [0; 4] с шагом 0.5."""
    x = 0.0
    print("{:>6} | {:>10}".format("x", "y"))
    print("-" * 19)
    while x <= 4.0 + 1e-9:
        if abs(x - 2) < 1e-9:
            print("{:6.1f} | функция не определена".format(x))
        else:
            y = 1 / (x - 2)
            print("{:6.1f} | {:10.4f}".format(x, y))
        x += 0.5


def task8():
    """Табулирование y = x^3 на [1; 10] с шагом 1 и суммой значений."""
    x = 1
    total = 0
    print("{:>5} | {:>6}".format("x", "y"))
    print("-" * 14)
    while x <= 10:
        y = x ** 3
        print("{:5} | {:6}".format(x, y))
        total += y
        x += 1
    print("Сумма значений y:", total)


TASKS = {
    1: task1, 2: task2, 3: task3, 4: task4,
    5: task5, 6: task6, 7: task7, 8: task8,
}


def main():
    while True:
        print()
        print("Лабораторная работа № 11. Вложенные циклы и табулирование функций")
        for num in TASKS:
            print("{} — задание {}".format(num, num))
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