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
void preorder(Node *root){
    if(root == NULL){
        return;
    }
    cout << root -> data << " ";
    preorder(root -> left);
    preorder(root -> right);
}
void Inorder(Node *root){
     if(root == NULL){
        return;
    }
    Inorder(root -> left);
    cout << root -> data << " ";
    Inorder(root -> right);
}
void postorder(Node *root){
    if(root == NULL){
        return;
    }
    postorder(root ->left);
    postorder(root ->right);
    cout << root -> data << " ";
}
Node *createTree(){
    int val;
    cin >> val;
    if(val == -1){
        return NULL;
    }
    Node* root = new Node(val);
    cout << "Value of left child for node " << val;
    root->left = createTree();
    cout << "Value of right child for node " << val;
    root->right = createTree();
    return root;
}
void levelTraversal(Node *root){
    if(root == NULL){
        return;
    }
    queue <Node*> q;
    q.push(root);
    while(!q.empty()){
        Node *temp = q.front();
        q.pop();
        cout << temp -> data << " ";
        if(temp -> left != NULL){
            q.push(temp -> left);
        }
        if(temp -> right != NULL){
            q.push(temp -> right);
        }
    }
}
int countNodes(Node *root){
    if(root == NULL){
        return 0;
    }
    return 1 + countNodes(root -> left) + countNodes(root -> right);
}
int heightTree(Node *root){
    if(root == NULL){
        return -1;
    }
    return 1 + max(heightTree(root->left), heightTree(root->right));
}
int countLeafNodes(Node *root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}
int sumNodes(Node *root) {
    if (root == NULL) {
        return 0;
    }
    return root->data + sumNodes(root->left) + sumNodes(root->right);
}
int main(){  
    Node *root = createTree();
    
    cout << "\nPreorder: ";
    preorder(root);
    cout << "\nInorder: ";
    Inorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << "\nLevel Order: ";
    levelTraversal(root);
    cout << "\nNumber of Nodes: " << countNodes(root);  
    
    cout << "\nHeight of tree: " << heightTree(root);

    cout << "\nLeaf Nodes: " << countLeafNodes(root);

    cout << "\nSum of nodes: " << sumNodes(root);

    return 0;
}