#include <iostream>
long long fact(int n){
    if(n<=1){return 1;}
    return n*fact(n-1);
}
using namespace std;
int main(){
    int n;
    cout << "Введите ваше число: ";
    cin >> n;
    cout << "Факториал числа " << n << ": " << fact(n) << "\n";
    return 0;
}