#include<iostream>
#include<algorithm>
#include<vector>
using namespace std; 

int main() {
    int N; 
    cin >> N; 

    vector<vector<char>> BOARD(N , vector<char>(N));

    for(int i=0; i<N; i++) {
        for(int j=0; j<N; j++) {
            cin >> BOARD[i][j]; 
        }
    }   

    vector<vector<pair<char,int>>> rank(N+1, vector<pair<char,int>>(N+1));

    rank[N-1][N-1] = { BOARD[N-1][N-1], 0 }; 
    for(int i=N-1; i>=0; i--){
        for(int j=N-1; j>=0; j--){
            rank[i][j].first = BOARD[i][j]; 
            rank[i][j].second = min(rank[i][j+1].second, rank[i+1][j].second);
        }
    }
}







// O(N^3)

// #include<iostream>
// #include<algorithm>
// #include<vector>

// using namespace std; 

// int main() {
//     int N; 
//     cin >> N; 

//     vector<vector<char>> BOARD(N , vector<char>(N));

//     for(int i=0; i<N; i++) {
//         for(int j=0; j<N; j++) {
//             cin >> BOARD[i][j]; 
//         }
//     }

//     vector<vector<string>> dp(N+1, vector<string>(N+1)); 

//     // handle row 0 and col 0 separately 
//     dp[0][0] = BOARD[0][0];

//     for(int i=1; i<N; i++) {
//         dp[0][i] = dp[0][i-1] + BOARD[0][i];
//         dp[i][0] = dp[i-1][0] + BOARD[i][0]; 
//     }
    
//     for(int i=1; i<N; i++){
//         for(int j=1; j<N; j++) {
//             dp[i][j] = min(dp[i-1][j], dp[i][j-1]) + BOARD[i][j]; 
//         }
//     }

//     cout << dp[N-1][N-1] << "\n"; 
//     return 0; 
// }