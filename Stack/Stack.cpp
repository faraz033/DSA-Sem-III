#include <iostream>
using namespace std;

class Stack {
    int *arr;
    int top;
    int size;

public:
    Stack(int n) {
        size = n;
        arr = new int[size];
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == size - 1;
    }

    void push(int val) {
        if (isFull()) {
            cout << "Overflow!" << endl;
        } else {
            arr[++top] = val;
            cout << "Value pushed successfully." << endl;
        }
    }

    int pop() {
        if (isEmpty()) {
            cout << "Underflow!" << endl;
            return -1;
        }
        return arr[top--];
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return arr[top];
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Stack elements are:\n";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
};

int main() {
    int n;
    cout << "Enter size of stack: ";
    cin >> n;

    Stack stack(n);

    int option;

    do {
        cout << "\n===== STACK MENU =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter option: ";
        cin >> option;

        switch (option) {
        case 1: {
            int val;
            cout << "Enter value: ";
            cin >> val;
            stack.push(val);
            break;
        }

        case 2: {
            int val = stack.pop();
            if (val != -1)
                cout << "Popped value: " << val << endl;
            break;
        }

        case 3: {
            int val = stack.peek();
            if (val != -1)
                cout << "Top element: " << val << endl;
            break;
        }

        case 4:
            stack.display();
            break;

        case 5:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid option!" << endl;
        }

    } while (option != 5);

    return 0;
}