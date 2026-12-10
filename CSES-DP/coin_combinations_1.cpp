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
    for(int i=0; i<n; i++)  {
        if(coins[i] >= x+1) {
            cout << 0 << endl; 
            return 0; 
        }
        dp[coins[i]] = 1; 
    }

    for(int i=1; i<=x; i++){
        for(auto c: coins){
            if(i-c >= 0){
                dp[i] = (dp[i] + dp[i-c])%MOD; 
            }
        }
    }

    cout << dp[x] << endl; 
    // for(int i=1 ; i<=x; i++){
    //     cout << dp[i] << " ";
    // }

    return 0; 
}