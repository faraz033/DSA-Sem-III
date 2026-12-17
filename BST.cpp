#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node *left;
    Node *right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};
Node* insert(Node* root, int key){
    if(root == NULL){
        Node* newNode = new Node(key);
        return newNode;
    }
    if(root -> data > key){
        root -> left = insert(root -> left, key);
    }
    if(root -> data < key){
        root -> right = insert(root -> right, key);
    }
    return root;
}
void inorder(Node* root){
    if(root == NULL)
       return;
    inorder(root -> left);
    cout << root -> data << " ";
    inorder(root -> right);
}
// void search(Node* root, int key){
//     if(root == NULL){
//         return NULL;
//     }
//     if(root -> data == key){
//         return root;
//     }
//     if(root -> data > key){
//         return search(root -> left, key);
//     }
//     if(root -> data < key){
//         return search(root -> right, key);
//     }

// }
int main(){
    Node* root;
    int key, choice;
    do{
        cout << "1. Insert " << endl;
        cout << "2. Search " << endl;
        cout << "3. Delete " << endl;
        cout << "4. Create " << endl;
        cout << "5. Display Inorder" << endl;
        cout << "6. Exit " << endl;
        cout << "Enter your choice ";
        cin >> choice;
        switch (choice)
        {
        case 1: 
            cout << "Enter the value ";
            cin >> key;
            root = insert(root, key);
            cout << "Value returned ";
            break;
        case 5:
            cout << "Inorder traversal is ";
            inorder(root);
            break;  
        case 6:
            cout << "Exit";
            break;
        default:
        cout << "Invalid ";
            break;
        }
    }while(choice != 6);
    return 0;
}