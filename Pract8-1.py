def pr(a: int) -> bool:
    if a < 2:
        return False
    for i in range(2, int(a**0.5) + 1):
        if a % i == 0:
            return False
    return True


n = int(input("Введите число: "))
if pr(n):
    print(f"Число {n} простое")
else:
    print(f"Число {n} не является простым")
