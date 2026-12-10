def prost(n: int) -> int:
    for i in range(2, int(n**0.5) + 1):
        if n % i == 0:
            return False
    return True


def cov(n: int) -> int:
    if n <= 1:
        return False
    s = 1
    for i in range(2, int(n**0.5) + 1):
        if n % i == 0:
            s += i + (n // i)
            if i == n // i:
                s -= i
    return s == n


def mn(n: int) -> int:
    i = 2
    s = []
    while i * i <= n:
        while n % i == 0:
            s.append(i)
            n //= i
        i += 1
    if n > 1:
        s.append(n)
    return s
