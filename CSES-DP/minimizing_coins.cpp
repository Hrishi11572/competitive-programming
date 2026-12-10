#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 

int main() {
    int n, x; 
    cin >> n >> x; 

    vector<int>coins(n); 
    for(int i=0; i<n; i++) cin >> coins[i]; 

    vector<int>dp(x + 10, 1e9); 
    dp[0] = 0; 
    
    for(int i=1; i<=x; i++){
        for(auto c : coins){
            if (i >= c && dp[i-c] != -1){
                dp[i] = min(dp[i], dp[i-c] + 1); 
            }
        }

        if(dp[i] == 1e9) dp[i] = -1; 
    }

    cout << dp[x] << endl; 
    return 0; 
}