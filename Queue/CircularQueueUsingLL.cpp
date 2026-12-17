#include <iostream> 
using namespace std; 
 
class Node 
{ 
public: 
    int data; 
    Node* next; 
 
    Node(int val) 
    { 
        data = val; 
        next = nullptr; 
    } 
}; 
 
class CircularQueue 
{ 
private: 
    Node* front; 
    Node* rear; 
 
public: 
 
    CircularQueue() 
    { 
        front = nullptr; 
        rear = nullptr; 
    } 
 
    bool isEmpty() 
    { 
        return front == nullptr; 
    } 
 
    void enqueue(int val) 
    { 
        Node* newNode = new Node(val); 
 
        if (isEmpty()) 
        { 
            front = newNode; 
            rear = newNode; 
 
            rear->next = front; 
        } 
        else 
        { 
            newNode->next = front; 
            rear->next = newNode; 
            rear = newNode; 
        } 
    } 
 
    void dequeue() 
    { 
        if (isEmpty()) 
        { 
            cout << "Queue Underflow" << endl; 
            return; 
        } 
 
        Node* temp = front; 
        cout << "Deleted element: " << front->data << endl; 
 
        if (front == rear) 
        { 
            front = nullptr; 
            rear = nullptr; 
        } 
        else 
        { 
            front = front->next; 
            rear->next = front; 
        } 
        delete temp; 
    } 
 
    void peek() 
    { 
        if (isEmpty()) 
        { 
            cout << "Queue is Empty" << endl; 
            return; 
        } 
 
        cout << "Front element: " << front->data << endl; 
    } 
    void display() 
    { 
        if (isEmpty()) 
        { 
            cout << "Queue is Empty" << endl; 
            return; 
        } 
 
        Node* temp = front; 
 
        cout << "Queue elements: "; 
        do 
        { 
            cout << temp->data << " "; 
            temp = temp->next; 
        } while (temp != front); 
 
        cout << endl; 
    } 
}; 
 
 
int main() 
{ 
    CircularQueue q; 
    int choice; 
    int val; 
    do 
    { 
        cout << "\n===== CIRCULAR QUEUE MENU =====" << endl; 
        cout << "1. Enqueue" << endl; 
        cout << "2. Dequeue" << endl; 
        cout << "3. Peek" << endl; 
        cout << "4. Display" << endl; 
        cout << "6. Exit" << endl; 
 
        cout << "Enter your choice: "; 
        cin >> choice; 
        switch (choice) 
        { 
            case 1: 
                cout << "Enter the val to be inserted: ";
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
            case 6: 
                cout << "Exiting..." << endl; 
                break; 
            default: 
                cout << "Invalid Choice" << endl; 
        } 
    } while (choice != 5); 
 
    return 0; 
}