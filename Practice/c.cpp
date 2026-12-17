#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout << "Enter any decimal no ";
    cin >> n;
    stack <int> s;
    if(n == 0){
        cout << " 0 ";
    }
    while(n > 0){
        int r = n%2;
        s.push(r);
        n = n/2;
    }
    while(!s.empty()){
        cout << s.top();
        s.pop();
    }
    return 0;
}