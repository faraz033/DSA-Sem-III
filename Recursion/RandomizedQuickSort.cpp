#include<bits/stdc++.h>
using namespace std;
int partition(vector<int> &arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}
int randomPartition(vector<int> &arr, int low, int high){
    int r = low + rand() % (high - low + 1);
    swap(arr[r], arr[high]);
    return partition(arr,low,high);
}
void randomizedQuickSort(vector<int> &arr, int low, int high){
    if(low >= high){
        return;
    }
    int pivotIndex = randomPartition(arr,low,high);
    randomizedQuickSort(arr,low,pivotIndex-1);
    randomizedQuickSort(arr,pivotIndex+1,high);
}
int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i< n; i++){
        cin >> arr[i];
    }
    randomizedQuickSort(arr,0,n-1);
    cout << "\nThe set of array is ";
    for(int x : arr){
        cout << x << " ";
    }

    return 0;
}