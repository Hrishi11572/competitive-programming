#include<iostream>
#include<algorithm>
#include<vector>

using namespace std; 
#define MOD int(1e9 + 7)


int main () {
    int n; 
    cin >> n; 

    vector<vector<char>> board(n, vector<char>(n)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++) {
            cin >> board[i][j];
        }
    }
        
    vector<vector<int>> dp(n+2, vector<int>(n+2, int(1e9 + 9) )); 
    
    dp[0][0] = 0; // min moves from start to start is ZERO 
    
    for(int i = 0; i < n; i++) { 
        if(board[i][0] == '*') break; 
        dp[i][0] = i;  
    }

    for(int j = 0; j < n; j++) {
        if(board[0][j] == '*') break; 
        dp[0][j] = j; 
    }


    for(int i=0; i<n; i+=1){
        for(int j=0; j<n; j++){
            if(i == 0 || j == 0) continue;

            if(board[i][j] != '*'){
                dp[i][j] = min((dp[i-1][j] + 1)%MOD ,(dp[i][j-1] + 1)%MOD); 
            }
        }
    }

    cout << dp[n-1][n-1] << endl; 
    return 0; 
}