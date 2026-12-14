#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 


int main() {
    string S1, S2; 
    cin >> S1 >> S2; 

    int n = S1.length(); 
    int m = S2.length(); 

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0)); 

    // base case 
    for(int i=0; i<=n; i++) dp[i][0] = i;
    for(int j=1; j<=m; j++) dp[0][j] = j;  
   

    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            // using 1 based indexing on strings 
            // dp[i][j] = edit distance between first i and j terms of S1 and S2 respectively. 
            dp[i][j] = (
                S1[i-1] != S2[j-1] ? 
                min({dp[i-1][j-1],dp[i][j-1], dp[i-1][j]}) + 1:
                dp[i-1][j-1]
            ); 
        }
    }

    // answer; 
    cout << dp[n][m] << "\n"; 
    return 0; 
}