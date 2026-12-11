#include<iostream>
#include<algorithm>
#include<vector>
using namespace std; 

#define INF int(1e9)

int main() {
    int n, x; 
    cin >> n >> x; 

    vector<int>prices(n);
    vector<int>pages(n);

    for(int i=0; i<n; i++) cin >> prices[i];
    for(int i=0; i<n; i++) cin >> pages[i]; 

    vector<vector<int>> dp(n+1, vector<int>(x+1, 0)); 
    // dp[i][j] : maximum pages one can obtain till index i, with a budget j 

    // handling separatedly i = 0; 
    for(int b=0; b <= x; b++) { 
        if(b >= prices[0])
            dp[0][b] = pages[0]; 
    }

    for(int i=1; i<n; i++){
        for(int b = 0; b <= x; b++){
            // dont't take the book at index i 
            dp[i][b] = dp[i-1][b];

            // take the book at index i 
            if(b >= prices[i]) {
                dp[i][b] = max(dp[i][b], pages[i] + dp[i-1][b - prices[i]]); 
            }
        }
    }
    
    cout << dp[n-1][x] << endl; 
    return 0; 
}