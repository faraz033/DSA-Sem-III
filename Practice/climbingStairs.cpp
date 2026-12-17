#include<bits/stdc++.h>
using namespace std;
// int waysToClimb(int n){
//     int a = 1, b = 1;
//     int c = 2, d;
//     if(n == 0){
//         return 1;
//     }
//     else if(n == 1){
//         return 1;
//     }
//     else if(n == 2){
//         return 2;
//     }
//     else{
//         for(int i = 3; i <= n; i++){
//             d = a + b + c;
//             a = b;
//             b = c;
//             c = d;
//         }
//     }
//     return d;
// }
int waysToClimb(int n){
    if(n == 0|| n == 1){
        return 1;
    }
    if(n == 2){
        return 2;
    }
    else{
        return waysToClimb(n-1) + waysToClimb(n-2) + waysToClimb(n-3);
    }
}
int main(){
    int n;
    cin >> n;

    cout << "Ways to climb stairs are: " << waysToClimb(n);
    return 0;
}