#include<bits/stdc++.h>
using namespace std;
int BinarySearch(int arr[], int low, int high, int key){
    if(low > high){
        return -1;
    }
    int mid = low + ( high - low) / 2;
    if(arr[mid] == key){
        return mid;
    }
    if(key < arr[mid]){
        return BinarySearch(arr, low, mid-1, key);
    }
    return BinarySearch(arr, mid+1, high, key);
}
int main(){
    int arr[5] = {10,20,30,40,50};
    int n = 5;
    int target;
    cout << "Enter Target: ";
    cin >> target;
    int res, low = 0, high = 8;
    res = BinarySearch(arr, low, high, target);

    if(res == -1){
        cout << "Unsuccesful Search ";
    }
    else{
        cout << "The value is found at position " << res + 1;
    }
    return 0;
}