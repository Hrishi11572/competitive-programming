/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_n
*/

#include<iostream>
#include<algorithm>
#include<vector>

using ll = long long; 
#define INF ll(1e18)

ll sum(std::vector<ll>&prefix, int l, int r) {
    if(l == 0) {
        return prefix[r]; 
    }else{
        return prefix[r] - prefix[l-1]; 
    }
}

int main() {
    int N; 
    std::cin >> N;  
    
    std::vector<ll>a(N+1);
    std::vector<ll>pref(N+1,0); 
    
    for(int i=1; i<=N; i++) {
        std::cin >> a[i];
        if(i!=1) pref[i] = pref[i-1]+a[i];
        else pref[1] = a[1]; 
    }
        
    std::vector<std::vector<ll>> dp(N + 1 , std::vector<ll>(N + 1, INF)); 
    
    // dp[i][j] = minimum cost to merge A[i, ... , j] into a single entity

    for(int i=1; i<=N; i++) dp[i][i] = 0; 
        
    for(int i=N; i>=1; --i) {
        for(int j=i+1; j<=N; j++) {
            ll val = INF; 
            for(int k=i; k<j; k++){
                val = std::min(val, dp[i][k] + dp[k+1][j]); 
            }
            
            dp[i][j] = val + sum(pref, i, j); // to come up with this was tricky. 
        }
    }
    
    std::cout << dp[1][N] << "\n"; 
    return 0; 
}