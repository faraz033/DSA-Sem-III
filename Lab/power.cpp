#include<bits/stdc++.h>
using namespace std;
int power(int a, int n){
    if(n == 0)
    return 1;
    return a*power(a,n-1);
}
int main(){
    int a, n;
    cout << "Enter value of a: " ;
    cin >> a;

    cout << "\nEnter value of n: ";
    cin >> n;

    cout << a << "^" << n << " =" << power(a,n);
    return 0;
}