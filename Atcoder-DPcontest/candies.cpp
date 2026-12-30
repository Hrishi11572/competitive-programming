/* Extremenly Challenging to get all the edge cases right !!!!!
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_m
*/

#include <algorithm>
#include<iostream>
#include<vector>

using ll = long long; 
const int MOD = 1e9 + 7; 

int main() {
    int n, k;  
    std::cin >> n >> k ;  
    
    std::vector<int> a(n + 1);  
    for(int i=1; i<=n; i++)  {
        std::cin >> a[i];
    }
    
    std::vector<std::vector<ll>> dp(n + 1, std::vector<ll>(k + 1, 0)); 
    std::vector<std::vector<ll>> prefix(n + 1, std::vector<ll>(k + 1, 0)); 
    
    // base case 
    dp[0][0] = 1; 
    
    for(int j=0; j<=k; j++) {
        prefix[0][j] = 1;
    }
    
    for(int i=1; i<=n; i++) {
        for(int j=0; j<=k; j++) { 
            dp[i][j] = dp[i-1][j]; 
            
            int L = j - std::min(j, a[i]);
            ll sub = (L >= 1) ? prefix[i - 1][L - 1] : 0;
            
            if(j >= 1){
                dp[i][j] += (prefix[i - 1][j - 1] - sub + MOD) % MOD;            
            
                if(dp[i][j] >= MOD) {
                    dp[i][j] -= MOD;
                }
            }
            
            // build the current prefix sum for row number i; 
            if(j == 0) {
                prefix[i][0] = dp[i][0];
                continue;
            }
            
            prefix[i][j] = prefix[i][j-1] + dp[i][j]; 
            if(prefix[i][j] >= MOD) {
                prefix[i][j] -= MOD; 
            }
        }
    }
    
    std::cout << dp[n][k] << "\n";
    return 0; 
}

// // replace by prefix modulo sum to convert O(K) to O(1)
// for(int l=1; l<=std::min(j, a[i]); l++) { // l<=a[i] && l<=j = min(j, a[i])
//     dp[i][j] += dp[i-1][j-l]; 
//     if(dp[i][j] >= MOD) {
//         dp[i][j] -= MOD;
//     }
// }   