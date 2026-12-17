#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout << "Front element is " << q.front();
    cout << "\nLast element is " << q.back();
    q.pop();
    cout << "\nFront element is " << q.front();

    return 0;
}