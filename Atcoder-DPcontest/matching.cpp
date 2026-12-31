/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_o
*/

#include <cwchar>
#include<iostream>
#include<algorithm>
#include<vector>

#define MOD 1e9 + 7
using ll = long long; 

int main() {
    int N; 
    std::cin >> N;
    
    std::vector<std::vector<int>> a(N+1, std::vector<int>(N+1)); 
    for(int i=1; i<=N; i++) {
        for(int j=1; j<=N; j++) {
            std::cin >> a[i][j]; 
        }
    }
    
    std::vector<std::vector<ll>> dp(N+1, std::vector<ll>((1 << N), 0)); 
    
    /*
     * dp[i][chosen-women] = number of ways to pair i men with i women, when you already know which woman is 
     * chosen already
     * Transition : 
                for woman j in [1,....N]
                  if(j is compatible with i && not already chosen)
     *             dp[i][chosen-women U {j}] += dp[i-1][chosen-women]
    */
    
    dp[0][0] = 1; 
    
    for(int i=1; i<=N; i++){ 
        for(int mask=0; mask < (1<<N); mask++){
            if(__builtin_popcount(mask) != i-1) continue; 
            
            for(int j=1; j<=N; j++){
                if((a[i][j] == 1) && !(mask & (1 << (j-1)))) {
                    dp[i][mask | (1 << (j-1))] += dp[i-1][mask]; 
                    
                    if(dp[i][mask | (1 << (j-1))] >= MOD)
                        dp[i][mask | (1 << (j-1))] -= MOD; 
                }
            }
        }
    }
    
    std::cout << dp[N][(1<<N)-1] << "\n"; // all taken
    return 0; 
}