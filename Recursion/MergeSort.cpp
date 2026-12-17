#include <bits/stdc++.h>
using namespace std;

void Merge(vector<int> &arr, int left, int mid, int right) {
    vector<int> temp;

    int i = left;
    int j = mid + 1;
    int k = 0;
    // Compare elements from both halves
    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // Copy remaining elements of left half
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    // Copy remaining elements of right half
    while (j <= right) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy temp back into original array
    for (k = 0; k < temp.size(); k++) {
        arr[left + k] = temp[k];
    }
}

void MergeSort(vector<int> &arr, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;

    MergeSort(arr, left, mid);
    MergeSort(arr, mid + 1, right);

    Merge(arr, left, mid, right);
}

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    MergeSort(arr, 0, n - 1);

    cout << "\nThe sorted array is: ";

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}