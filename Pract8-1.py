def sumel(n: int) -> int:
    if n < 10:
        return n
    return n % 10 + sumel(n // 10)


def rev(s: str) -> str:
    if len(s) <= 1:
        return s
    return rev(s[1:]) + s[0]


def pal(s: str) -> bool:
    if len(s) <= 1:
        return True
    if s[0] != s[-1]:
        return False
    return pal(s[1:-1])


def binsh(a, n, low=0, high=None):
    if high is None:
        high = len(a) - 1
    if low > high:
        return -1
    m = (low + high) // 2
    if a[m] == n:
        return m
    elif a[m] < n:
        return binsh(a, n, m + 1, high)
    else:
        return binsh(a, n, low, m - 1)


print(sumel(12345))
print(rev("Programm"))
print(pal("madam"))
print(binsh([1, 2, 3, 4, 5], 4))
