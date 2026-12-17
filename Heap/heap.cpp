#include<bits/stdc++.h>
using namespace std;

void insert(vector<int> &heap, int val){
    heap.push_back(val);
    int i = heap.size() - 1;
    heap[i] = val;
    while(i > 0){
        int parent = (i-1)/2;
        if(heap[parent] < heap[i]){
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else{
            break;
        }
    }
}
// MAXHEAP
void maxHeapify(vector<int> &heap, int n, int i){
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left < n && heap[largest] < heap[left]){
        largest = left;
    }
    if(right < n && heap[largest] < heap[right]){
        largest = right;
    }
    if(largest != i){
        swap(heap[largest], heap[i]);
        maxHeapify(heap, n, largest);
    }
}
bool deleteMax(vector<int> &heap, int &deleteVal){
    if(heap.empty()){
        return false;
    }
    deleteVal = heap[0];
    heap[0] = heap[heap.size() - 1];
    heap.pop_back();
    if(!heap.empty()){
        maxHeapify(heap, heap.size(), 0);
    }
    return true;
}
void BuildMaxHeap(vector<int> &heap){
    int n = heap.size();
    for(int i = n/2 -1; i >= 0; i--){
        maxHeapify(heap, n, i);
    }
}
void heapSort(vector<int> &heap){
    int n = heap.size();
    BuildMaxHeap(heap);
    for(int i = n - 1; i >= 1; i--){
        swap(heap[0], heap[i]);
        maxHeapify(heap, i, 0);
    }
}
int main(){
    vector<int> arr = {2,4,3,5,6};
    BuildMaxHeap(arr);
    for(int i : arr){
        cout << i << " ";
    }
    insert(arr, 7);
    cout << "\nAfter insertion: " << endl;
    for(int i : arr){
        cout << i << " ";
    }
    int delVal;
    deleteMax(arr, delVal);
    cout << "\nDeleted value: " << delVal << endl;
    cout << "After deletion: " << endl;
    for(int i : arr){
        cout << i << " ";
    }
    heapSort(arr);

    cout << "\nSorted Array: " << endl;
    for(int i : arr){
        cout << i << " ";
    }
    return 0;
}