#include<bits/stdc++.h>
using namespace std;
// int waysToClimb(int n, vector<bool> blocked){
//     if(n < 0){
//         return 0;
//     }
//     else if(n == 0){
//         return 1;
//     }
//     if(blocked[n] == true){
//         return 0;
//     }
//     return waysToClimb(n-1,blocked) + waysToClimb(n-2, blocked);
// }

//DP
int waysToClimb(int n, vector<bool> blocked, vector<int> dp){
    if(n < 0){
        return 0;
    }
    else if(n == 0){
        return 1;
    }
    if(dp[n] != -1){
        return dp[n];
    }
    if(blocked[n] == true){
        return 0;
    }
    dp[n] = waysToClimb(n-1,blocked, dp) + waysToClimb(n-2, blocked, dp);
    return dp[n];
}

int main(){
    int n, k;
    cin >> n >> k;
    vector<bool> blocked(n+1,false);
    for(int i = 0; i < k; i++){
        int s;
        cin >> s;
        blocked[s] = true;
    }
    //DP
    vector<int> dp(n+1, -1);
    cout << "Ways are: " << waysToClimb(n,blocked,dp);
    return 0;
}