#include<bits/stdc++.h>
using namespace std;
// comparator
struct compare{
    bool operator() (pair<int,string> a, pair<int,string> b){
        if(a.first == b.first){
            return a.second > b.second;
        }
        return a.first < b.first;
    }
};
int main(){
    // priority_queue<int,int> pq;
    // priority_queue<int, vector<int>, greater<int>> pq;

    // pq.push(30);
    // pq.push(10);
    // pq.push(50);
    // pq.push(20);
    // pq.push(40);

    // cout << "Top element: " << pq.top() << endl;

    // cout << "Priority Queue: ";

    // while (!pq.empty()) {
    //     cout << pq.top() << " ";
    //     pq.pop();
    // }

    /* Using Pair */

    // priority_queue<pair<int,int>> pq; // Maxheap
    // // priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int, int>>> pq; //Minheap
    // pq.push({5,10});
    // pq.push({7,30});
    // pq.push({3,40});
    // pq.push({7,50});
    // while(!pq.empty()){
    //     pair<int,int> t;
    //     t = pq.top();
    //     cout << "First Value: " << t.first << "\nSecond Value: " << t.second << endl;
    //     pq.pop();
    // }

    priority_queue<pair<int,string>, vector<pair<int,string>>, compare> pq; // Maxheap
    pq.push({5,"Ajay"});
    pq.push({4,"Priya"});
    pq.push({3,"Neha"});
    pq.push({7,"Aman"});
    pq.push({5,"Paras"});

    while(!pq.empty()){
        pair<int,string> t;
        t = pq.top();
        cout << "First Value: " << t.first << "\nSecond Value: " << t.second << endl;
        pq.pop();
    }

    return 0;
}