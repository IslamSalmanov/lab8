from geometry import cr, pr, tr
from power import powerrec, powerit
import time

while True:
    print("=== МЕНЮ ===")
    print("1. Площадь круга")
    print("2. Площадь прямоугольника")
    print("3. Площадь треугольника")
    print("4. Возведение в степень (сравнение)")
    print("0. Выход")
    ch = input("Введите ваш выбор: ")
    if ch == "1":
        rad = float(input("Введите радиус: "))
        print(f"Площадь круга: {cr(rad):.4f}")
    elif ch == "2":
        a = float(input("Введите длину прямоугольника: "))
        b = float(input("Введите ширину прямоугольника: "))
        print(f"Площадь прямоугольника: {pr(a, b):.4f}")
    elif ch == "3":
        osn = float(input("Введите основание треугольника: "))
        h = float(input("Введите высоту треугольника: "))
        print(f"Площадь треугольника: {tr(osn, h)}")
    elif ch == "4":
        b = float(input("Введите основание: "))
        e = int(input("Введите степень: "))
        start = time.perf_counter()
        resrec = powerrec(b, e)
        timerec = time.perf_counter() - start
        start = time.perf_counter()
        resit = powerit(b, e)
        timeit = time.perf_counter() - start
        start = time.perf_counter()
        resvstr = b**e
        timevstr = time.perf_counter() - start
        print(f"Рекурсивная:  {resrec}  (время: {timerec:.6f} с)")
        print(f"Итеративная:  {resit}  (время: {timeit:.6f} с)")
        print(f"Встроенная:   {resvstr}  (время: {timevstr:.6f} с)")
    elif ch == "0":
        break
    else:
        print("Неккоректный ввод")
