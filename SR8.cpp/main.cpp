#include "geometry.h"
#include "power.h"
#include <iostream>
#include <cmath>
#include <chrono>
#include <iomanip>
using namespace std;
using namespace std::chrono;
int main(){
    while(true){
        cout << "=== МЕНЮ ===\n";
        cout << "1. Площадь круга\n";
        cout << "2. Площадь прямоугольника\n";
        cout << "3. Площадь треугольника\n";
        cout << "4. Возведение в степень (сравнение)\n";
        cout << "0. Выход\n";
        int ch;
        cout << "Ваш выбор: ";
        cin >> ch;
        if(ch==1){
            double rad;
            cout << "Введите радиус: ";
            cin >> rad;
            cout << "Площадь круга: " << cr(rad) << "\n";
        }
        else if(ch==2){
            double a;
            cout << "Введите длину прямоугольника: ";
            cin >> a;
            double b;
            cout << "Введите ширину прямоугольника: ";
            cin >> b;
            cout << "Площадь прямоугольника: " << pr(a, b) << "\n";
        }
        else if(ch==3){
            double ocn;
            cout << "Введите основание треугольника: ";
            cin >> ocn;
            double h;
            cout << "Введите высоту треугольника: ";
            cin >> h;
            cout << "Площадь треугольника: " << tr(ocn, h) << "\n";
        }
        else if(ch==4){
            double b;
            cout << "Введите основание: ";
            cin >> b;
            int e;
            cout << "Введите степень: ";
            cin >> e;
            auto start = high_resolution_clock::now();
            double resrec = powerrec(b, e);
            auto end = high_resolution_clock::now();
            double timerec = duration_cast<nanoseconds>(end - start).count() / 1e9;
            start = high_resolution_clock::now();
            double resit = powerit(b, e);
            end = high_resolution_clock::now();
            double timeit = duration_cast<nanoseconds>(end - start).count() / 1e9;
            start = high_resolution_clock::now();
            double resvstr = pow(b, e);
            end = high_resolution_clock::now();
            double timevstr = duration_cast<nanoseconds>(end - start).count() / 1e9;
            cout << "Рекурсивная:  " << resrec << "  (время: " << timerec << " с)" << "\n";
            cout << "Итеративная:  " << resit << "  (время: " << timeit << " с)" << "\n";
            cout << "Встроенная:   " << resvstr << "  (время: " << timevstr << " с)" << "\n";
        }
        else if(ch==0){
            cout << "Выход" << "\n";
            break;
        }
    }
    return 0;
}