// Problem : Dice Combinations 
// link : https://cses.fi/problemset/task/1633
// Author : Hrishikesh Tiwari 

#include<iostream>
#include<vector>
using namespace std; 
#define MOD int(1e9+7)


int main() {
    int n; 
    cin >> n; 

    vector<int>dp(n + 10, 0); 

    dp[0] = 1; 

    for(int i=1; i<=n; i++){
        if(i <= 6) {
            for(int j=1; j<=i; j++){
                dp[i] = (dp[i] + dp[i-j])%MOD; 
            }
        }else{
            for(int j=1; j<=6; j++){
                dp[i] = (dp[i] + dp[i - j])%MOD; 
            }
        }
    }

    cout << dp[n] << endl; 
    return 0; 
}
