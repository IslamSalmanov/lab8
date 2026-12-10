#include <iostream>
#include <vector>
#include "numbers.h"
using namespace std;
int main(){
    while(true){
        cout << "=== МЕНЮ ===\n";
        cout << "1. Проверка на простоту числа\n";
        cout << "2. Проверка на совершентсво\n";
        cout << "3. Разложение на множители\n";
        cout << "0. Выход\n";
        int ch;
        cout << "Введите ваш выбор: ";
        cin >> ch;
        if(!cin){cout << "Неккоректный выбор\n";}
        if(ch==1){
            int n;
            cout << "Введите ваше число: ";
            cin >> n;
            if(prost(n)){
                cout << "Число простое\n"; 
            }
            else{
                cout << "Число не простое\n";
            }
        }
        else if(ch==2){
            int n;
            cout << "Введите ваше число: ";
            cin >> n;
            if(cov(n)){
                cout << "Число совершенное\n";
            }
            else{
                cout << "Число не совершенное\n";
            }
        }
        else if(ch==3){
            int n;
            cout << "Введите ваше число: ";
            cin >> n;
            vector<int>raz=mn(n);
            cout << n << " = ";
            for(int i=0; i<raz.size(); ++i){
                cout << raz[i];
                if(i<raz.size()-1) cout << " × ";
            }
            cout << "\n";
        }
    }
    return 0;
}