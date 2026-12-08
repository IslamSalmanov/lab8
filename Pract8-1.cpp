#include <iostream>
#include <string>
using namespace std;
int sumel(int n){
    if(n<10) return n;
    return n%10+sumel(n/10);
}
string rev(const string& s){
    if(s.length()<=1) return s;
    return rev(s.substr(1))+s[0];
}
bool pal(const string& s){
    if(s.length()<=1) return true;
    if(s[0]!=s.back()) return false;
    return pal(s.substr(1, s.length()-2));
}
int binsh(int a[], int n, int low, int high){
    if(low>high) return -1;
    int m=(low+high)/2;
    if(a[m]==n) return m;
    if(a[m]<n) return binsh(a, n, m+1, high);
    return binsh(a, n, low, m-1);
}
int main(){
    cout << sumel(12345) << "\n";
    cout << rev("Programm") << "\n";
    cout << pal("madam") << "\n";
    int a[]={1, 2, 3, 4, 5};
    cout << binsh(a, 3, 0, 4) << "\n";
    return 0;
}