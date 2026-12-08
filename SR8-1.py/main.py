from geometry import cr, pr, tr

rad = float(input("Введите радиус: "))
a = float(input("Введите длину прямоугольника: "))
b = float(input("Введите ширину прямоугольника: "))
osn = float(input("Введите основание треугольника: "))
h = float(input("Введите высоту треугольника: "))
print(f"Площадь круга: {cr(rad):.2f}")
print(f"Площадь прямоугольника: {pr(a, b)}")
print(f"Площадь треугольника: {tr(osn, h)}")
