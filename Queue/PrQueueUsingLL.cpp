#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    int pr;
    Node *next;

    Node(int val, int priority) {
        data = val;
        pr = priority;
        next = NULL;
    }
};

class PriorityQueue {
private:
    Node *front;

public:
    PriorityQueue() {
        front = NULL;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void enqueue(int val, int priority) {
        Node *newNode = new Node(val, priority);

        if (isEmpty()) {
            front = newNode;
        }
        else if (newNode->pr < front->pr) {
            newNode->next = front;
            front = newNode;
        }
        else {
            Node *temp = front;

            while (temp->next != NULL &&
                   temp->next->pr <= newNode->pr) {
                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return;
        }

        Node *temp = front;
        front = front->next;
        cout << "Deleted Value: " << temp->data << endl;
        cout << "Deleted Priority: " << temp->pr << endl;
        delete temp;
    }
    void peek() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return;
        }
        cout << "Front Value: " << front->data << endl;
        cout << "Front Priority: " << front->pr << endl;
    }
    void display() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return;
        }
        Node *temp = front;

        while (temp != NULL) {
            cout << temp->data << " -> " << temp->pr << endl;
            temp = temp->next;
        }
    }
};
int main() {
    PriorityQueue q;
    int choice, val, pr;
    do {
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter the value: ";
            cin >> val;

            cout << "Enter the priority: ";
            cin >> pr;

            q.enqueue(val, pr);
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
/*      int pop() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        int ans = s2.top();
        s2.pop();
        return ans;
    }

    int peek() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }*/