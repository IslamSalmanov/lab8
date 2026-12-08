#include "geometry.h"
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    double rad;
    cout << "Введите радиус: ";
    cin >> rad;
    double a;
    cout << "Введите длину прямоугольника: ";
    cin >> a;
    double b;
    cout << "Введите ширину прямоугольника: ";
    cin >> b;
    double ocn;
    cout << "Введите основание треугольника: ";
    cin >> ocn;
    double h;
    cout << "Введите высоту треугольника: ";
    cin >> h;
    cout << fixed << setprecision(2);
    cout << "Площадь круга: " << cr(rad) << "\n";
    cout << "Площадь прямоугольника: " << pr(a, b) << "\n";
    cout << "Площадь треугольника: " << tr(ocn, h) << "\n";
    return 0;
}