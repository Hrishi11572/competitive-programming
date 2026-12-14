#include<iostream>
#include<vector>
using namespace std; 


int main() {
    int a, b; 
    cin >> a >> b; 

    int N = max(a, b); 
    vector<vector<int>> dp(N+1, vector<int>(N+1, 1e9)); 

    for(int i=1; i<=N; i++) dp[i][i] = 0; // No need to cut down the damn squares !.!

    for(int i=1; i<=a; i++){
        for(int j=1; j<=b; j++){
            if(i == j) continue;
            for(int k=1; k<i; k++) {
                dp[i][j] = min(dp[i][j], dp[i-k][j] + dp[k][j] + 1); 
            }
            for(int k=1; k<j; k++) {
                dp[i][j] = min(dp[i][j], dp[i][j-k] + dp[i][k] + 1); 
            } 
        }
    }

    cout << dp[a][b] << "\n"; 
    return 0; 
}