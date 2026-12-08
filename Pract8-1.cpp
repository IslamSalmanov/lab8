#include <iostream>
#include <cmath>
using namespace std;
bool pr(int a){
    if(a<2){return false;}
    for(int i=2; i<sqrt(a); ++i){
        if(a%i==0){return false;}
    }
    return true;
}
int main(){
    int n;
    cout << "Введите ваше число: ";
    cin >> n;
    if (pr(n)){
        cout << "Число " << n << " простое\n"; 
    } 
    else{
        cout << "Число " << n << " не является простым\n";
    }
    return 0;
}