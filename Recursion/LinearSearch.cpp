#include<bits/stdc++.h>
using namespace std;
int linearSearch(int arr[], int n, int key, int index){
    if(index == n){
        return -1;
    }
    if(arr[index] == key){
        return index;
    }
    return linearSearch(arr, n, key, index + 1);
}
int main(){
    int arr[5] = {10,20,30,40,50};
    int n = 5;
    int key;
    cout << "Enter Key: ";
    cin >> key;
    int res = linearSearch(arr, n, key, 0);

    if(res == -1){
        cout << "Unsuccesful Search ";
    }
    else{
        cout << "The value is found at position " << res + 1;
    }
    return 0;
}