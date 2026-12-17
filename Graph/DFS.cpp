#include<bits/stdc++.h>
using namespace std;
void DFS_visit(vector<vector<int>> &adj, int u, vector<bool> &visited){
    visited[u] = true;
    cout << u << " ";
    for(int v : adj[u]){
        if(visited[v] == false){
            DFS_visit(adj, v, visited);
        }
    }
}
int main(){
    int v = 6;
    vector<pair<int, int>> edges = {{0,1},{0,2},{1,3},{4,5}};
    vector<vector<int>> adj(v);
    for(auto e : edges){
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first);
    }
    vector<bool> visited(v, false);
    for(int u = 0; u < v; u++){
        if(visited[u] == false){
            DFS_visit(adj, u, visited);
        }
    }
    return 0;
}