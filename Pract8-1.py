def fact(n: int) -> int:
    if n <= 1:
        return 1
    return n * fact(n - 1)


n = int(input("Введите ваше число: "))
print(f"Факториал числа {n}: {fact(n)}")
