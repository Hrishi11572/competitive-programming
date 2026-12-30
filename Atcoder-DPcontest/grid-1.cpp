/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_h
*/

#include <iostream>
#include <vector>
#include <algorithm>

using ll = long long; 
#define MOD int(1e9 + 7)
#define INF 1e18

int main() {
    int H, W; 
    std::cin >> H >> W; 
    
    std::vector<std::vector<char>> grid(H+1, std::vector<char>(W+1)); 
    
    for(int i=1; i<=H; i++) {
        for(int j=1; j<=W; j++) {
            std::cin >> grid[i][j]; 
        }
    }
    
    // dp[i][j] = number of paths to reach (i,j) from (1,1) by only moving right and down
    // dp[i][j] = dp[i-1][j] + dp[i][j-1] (if (i,j) is reachable ie grid[i,j] = '.')
    
    // std::vector<std::vector<ll>> dp(H+1, std::vector<ll>(W+1, 0)); 
    
    // dp[1][1] = 1; 
       
    // for(int i=1; i<=H; i++){
    //     for(int j=1; j<=W; j++) {
    //         if(i == 1 && j == 1) continue;
    //         dp[i][j] =  (grid[i][j] == '.') ? dp[i-1][j] + dp[i][j-1] : 0; 
    //         // faster modulo
    //         if(dp[i][j] >= MOD) {
    //             dp[i][j] -= MOD;
    //         }
    //     }
    // }
    
    // std::cout << dp[H][W] << "\n"; 
    
    
    /*
        DP Optimization : Making 2D dp to 1D dp 
        since dp[i][j] = dp[i-1][j] + dp[i][j-1]
        for row i, we only need (i-1,j) : which is the top cell AND (i, j-1) : which is the left cell
        
        since for 'j' we need 'j-1', hence we loop forward 
        now dp[j] will contain the answer for column j in row i, before updating dp[j], it contains the answer for
        j th column of i-1 row, and after update it contains the answer for jth column for row i
        update rule : dp[j] = (dp[j] + dp[j-1])%MOD
    */
    
    std::vector<ll> dp(W + 1, 0); 
    
    dp[1] = (grid[1][1] == '.' ? 1 : 0); 
    
    for(int i=1; i<=H; i++) {
        for(int j=1; j<=W; j++) {
            if(i==1 && j==1) continue;
            if(grid[i][j] == '.') {
                dp[j] += dp[j-1]; 
                if(dp[j] >= MOD) {
                    dp[j] -= MOD; 
                }
            }else { // not reachable cell 
                dp[j] = 0; 
            }
        }
    }
    
    std::cout << dp[W] << "\n"; 
    return 0; 
}