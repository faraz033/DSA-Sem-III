#include<bits/stdc++.h>
using namespace std;

class PriorityQueue{
    private:
    int *arr;
    int rear;
    int size;

public:

    PriorityQueue(int n){
        size = n;
        arr = new int[size];
        rear = -1;
    }

    bool isEmpty(){
        if(rear == -1){
            return true;
        }
        else{
            return false;
        }
    }

    bool isFull(){
        if(rear == size - 1){
            return true;
        }
        else{
            return false;
        }
    }

    void Enqueue(int val){
        if(isFull()){
            cout << "Overflow" << endl;
            return;
        }

        int i = rear;
        while(i >= 0 && arr[i] > val){
            arr[i + 1] = arr[i];
            i = i - 1;
        }
        arr[i + 1] = val;
        rear = rear + 1;

        cout << "The value inserted is " << val << endl;
    }

    int dequeue(){
        if(isEmpty()){
            cout << "Underflow" << endl;
            return -1;
        }

        int item = arr[0];

        for(int i = 0; i < rear; i++){
            arr[i] = arr[i + 1];
        }

        rear = rear - 1;

        return item;
    }

    int peek(){
        if(isEmpty()){
            cout << "Underflow" << endl;
            return -1;
        }

        return arr[0];
    }

    void display(){
        if(isEmpty()){
            cout << "Underflow" << endl;
            return;
        }

        for(int i = 0; i <= rear; i++){
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main(){

    int n;

    cout << "Enter the size: ";
    cin >> n;

    PriorityQueue q(n);

    int choice, val;

    do {

        cout << "\n1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){

            case 1:
                cout << "Enter the value to be inserted: ";
                cin >> val;
                q.Enqueue(val);
                break;

            case 2:
                val = q.dequeue();

                if(val != -1){
                    cout << "The deleted value is " << val << endl;
                }
                break;

            case 3:
                val = q.peek();

                if(val != -1){
                    cout << "The highest priority value is "
                         << val << endl;
                }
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

    } while(choice != 5);

    return 0;
}