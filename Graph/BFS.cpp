#include<bits/stdc++.h>
using namespace std;
void BFS(vector<vector<int>> &adj, int start){
    int v = adj.size();
    vector<bool> visited(v, false);
    queue<int> q;
    q.push(start);
    visited[start] = true;
    while(!q.empty()){
        int u = q.front();
        q.pop();
        cout << u << " ";
        for(auto v: adj[u]){
            if(visited[v] == false){
                visited[v] = true;
                q.push(v);
            }
        }
    }
}
int main(){
    int v = 6;
    vector<pair<int,int>> edges = {{0,1},{0,2},{1,3},{4,5}};
    vector<vector<int>> adj(v);
    for(auto e : edges){
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first);
    }
    cout << "BFS traversal: ";
    BFS(adj, 0);
    return 0;
}