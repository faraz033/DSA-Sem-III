#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class Stack{
    Node *top;
    public:
    Stack(){ 
        top = NULL;
    }
    bool isempty(){
        return top == NULL;
    }
    void push(int x){
        Node *newNode = new Node(x);
        newNode -> next = top;
        top = newNode;
        cout << "Value pushed is " << x << endl;
    }
    void pop(){
        if(isempty()){
            cout << "Stack is empty " << endl;
            return;
        }
        Node *temp = top;
        cout << "Popped value is " << temp -> data << endl;
        top = top -> next;
        delete temp;
    }
    void peek(){
        if(isempty()){
            cout << "Stack is empty " << endl;
            return;
        }
        cout << top -> data;
    }
    void display(){
        if (isempty()){
            cout << "Stack is empty " << endl;
            return;
        }
        Node *temp = top;
        while(temp != NULL){
            cout << temp -> data << " " << endl;
            temp = temp -> next;
        }
        cout << endl;
    }
};
int main(){
    Stack s;
    int choice , val;
    do{
        cout << "\n===== STACK MENU =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice ";
        cin >> choice;
        switch(choice){
            case 1:
            cout << "Enter the value to be printed ";
            cin >> val;
            s.push(val);
            break;
            case 2:
            s.pop();
            break;
            case 3:
            s.peek();
            break;
            case 4:
            s.display();
            break;
            case 5:
            cout << "Exiting the program ";
        }
    }while(choice != 5);
    return 0;
}