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
class Queue{
private:
    Node *front;
    Node *rear;
public:
    Queue(){
      front = NULL;
      rear = NULL;
    }
    bool isEmpty(){
        if(front == NULL){
            return true;
        }
        else{
            return false;
        }
    }
    void enqueue(int val){
        Node *newNode = new Node(val);
        newNode -> next = NULL;
        if(isEmpty()){
            front = newNode;
            rear = newNode;
        }
        else{
            rear -> next = newNode;
            rear = newNode;
        }
    }
    void dequeue(){
        if(isEmpty()){
            cout << "Underflow";
            return;
        }
        Node *temp = front;
        cout << "Deleted value is " << front -> data;
        front = front -> next;
        if(front == NULL){
            rear = NULL;
        }
        delete temp;
    }
    void peek(){
        if(isEmpty()){
            cout << "Queue is empty";
            return;
        }
        cout << "front element is " << front -> data;
    }
    void display(){
        if(isEmpty()){
            cout << "Queue is empty ";
            return;
        }
        Node *temp = front;
        while(temp != NULL){
            cout << temp -> data << " " << endl;
            temp = temp -> next;
        }
        cout << endl;
    }
};
int main(){
    Queue q;
    int choice , val;
    do {
        cout << "\n===== QUEUE MENU =====\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the value to be inserted: ";
                cin >> val;
                q.enqueue(val);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.peek();
                break;

            case 4:
                q.display();
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}