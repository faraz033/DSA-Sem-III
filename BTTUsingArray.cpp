#include<bits/stdc++.h>
using namespace std;
void preorder(int arr[], int i, int n){
    if(i >= n || arr[i] == -1){
        return;
    }
    cout << arr[i] << " ";
    preorder(arr, 2*i + 1, n);
    preorder(arr, 2*i + 2, n);
}
void Inorder(int arr[], int i, int n){
    if(i >= n || arr[i] == -1){
        return;
    }
    Inorder(arr, 2*i + 1, n);
    cout << arr[i] << " ";
    Inorder(arr, 2*i + 2, n);
}
void postorder(int arr[], int i, int n){
    if(i >= n || arr[i] == -1){
        return;
    }
    postorder(arr, 2*i + 1, n);
    postorder(arr, 2*i + 2, n);
    cout << arr[i] << " ";
}

int main(){
    int arr[] = {10,20,30,-1,40,50,-1};
    int n = sizeof(arr)/ sizeof(arr[0]);

    cout << "Preorder: ";
    preorder(arr,0,n);
    cout << "Inorder: ";
    Inorder(arr,0,n);
    cout << "Postorder: ";
    postorder(arr,0,n);
    return 0;
}