def gcd(a: int, b: int) -> int:
    while b != 0:
        a, b = b, a % b
    return a


def lcm(a: int, b: int) -> int:
    return abs(a * b) // gcd(a, b)


def is_perfect(n: int) -> bool:
    if n < 2:
        return False
    devsum = sum(i for i in range(1, n) if n % i == 0)
    return devsum == n
