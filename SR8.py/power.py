def powerrec(b: float, e: int) -> float:
    if e == 1:
        return 1
    if e < 0:
        return 1 / powerrec(b, e - 1)
    return b * powerrec(b, e - 1)


def powerit(b: float, e: int) -> float:
    res = 1
    if e < 0:
        b = 1 / b
        e = -e
    for i in range(e):
        res *= b
    return res
