#include<iostream>
#include<vector>
using namespace std; 


int main() {
    int a, b; 
    cin >> a >> b; 

    vector<vector<int>> dp(a+1, vector<int>(b+1, 0)); 

    for(int i=1; i<=a; i++){
        dp[i][i] = 0; 
    }
    for(int j=1; j<=b; j++){
        dp[j][j] = 0; 
    }

    for(int i=1; i<=a; i++){
        for(int j=1; j<=b; j++){
            dp[i][j] = (i > j ? dp[i-j][j] + dp[j][j] : dp[j-i][i] + dp[i][i]) + 1; 
        }
    }

    cout << dp[a][b] << "\n"; 
    return 0; 
}