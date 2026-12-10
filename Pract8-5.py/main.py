from numbers import prost, cov, mn

while True:
    print("=== МЕНЮ ===")
    print("1. Проверка на простоту числа")
    print("2. Проверка на совершентсво")
    print("3. Разложение на множители")
    print("0. Выход")
    try:
        ch = int(input("Введите ваш выбор: "))
        if ch == 1:
            n = int(input("Введите ваше число: "))
            if prost(n):
                print("Число простое")
            else:
                print("Число не является простым")
        elif ch == 2:
            n = int(input("Введите ваше число: "))
            if cov(n):
                print("Число совершенное")
            else:
                print("Число не совершенное")
        elif ch == 3:
            n = int(input("Введите ваше число: "))
            print(f"{n} = {' × '.join(map(str, mn(n)))}")
        elif ch == 0:
            print("Выход")
            break
        else:
            print("Некорректный ввод")
    except ValueError:
        print("Некорректный ввод")
