#include<iostream>
using namespace std; 
#define MOD int(1e9 + 7)

const int N = 1000001; 
long long int dp[N+1][2]; 

int main() {
    int t; 
    cin >> t; 

    // base case 
    dp[0][0] = dp[0][1] = 1; 

    for(int i=1; i<=N; i++){
        dp[i][0] = (4LL * dp[i-1][0] + dp[i-1][1])%MOD; 
        dp[i][1] = (dp[i-1][0] + 2LL * dp[i-1][1])%MOD; 
    }

    while(t--){
        int n ; cin >> n; 
        cout << (dp[n-1][0] + dp[n-1][1])%MOD << "\n"; 
    }
    return 0; 
}