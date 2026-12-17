#include <bits/stdc++.h>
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

int MedianPartition(vector<int> &arr, int low, int high) {
    int mid = low + (high - low) / 2;

    if (arr[low] > arr[mid])
        swap(arr[low], arr[mid]);

    if (arr[low] > arr[high])
        swap(arr[low], arr[high]);

    if (arr[mid] > arr[high])
        swap(arr[mid], arr[high]);

    swap(arr[mid], arr[high]);
    return partition(arr, low, high);
}

void MedianQuickSort(vector<int> &arr, int low, int high) {
    if (low >= high)
        return;

    int PivotIndex = MedianPartition(arr, low, high);

    MedianQuickSort(arr, low, PivotIndex - 1);
    MedianQuickSort(arr, PivotIndex + 1, high);
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i< n; i++){
        cin >> arr[i];
    }
    MedianQuickSort(arr,0,n-1);
    cout << "\nThe set of array is ";
    for(int x : arr){
        cout << x << " ";
    }

    return 0;
}