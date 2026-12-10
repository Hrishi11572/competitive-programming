// Interesting Problem : Coin Combination 2

#include<iostream>
#include<vector>
using namespace std; 
#define MOD int(1e9+7)

int main() {
    int n, x; 
    cin >> n >> x; 

    vector<int>coins(n); 
    for(int i=0;i<n; i+=1) cin >> coins[i]; 

    vector<int>dp(x+10, 0); 
    dp[0] = 1; 

    for(int c=0; c < coins.size(); c++){
        for(int i=1; i<=x ; i++){
            if(i - coins[c] >= 0){
                dp[i] = (dp[i] + dp[i-coins[c]])%MOD; 
            }
        }
    }

    cout << dp[x] << endl; 
    return 0; 
}