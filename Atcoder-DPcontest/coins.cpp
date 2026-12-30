/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_i
*/

#include<iostream>
#include<iomanip>
#include<algorithm>
#include <vector>

using ld = long double; 

int main() {
    int n; 
    std::cin >> n; 
    
    std::vector<ld> p(n + 1); 
    for(int i=1; i<=n; i++) std::cin >> p[i];  
        
    std::vector<std::vector<ld>> dp(n + 1, std::vector<ld>(n + 1, 0.00)); 
    /*
     * dp[i][h] = probability of getting h heads and i-h tails in first i rounds
     * Transitions : dp[i][h] = dp[i-1][h-1] * p[i] + dp[i-1][h] * (1 - p[i])
    */

    // base cases and edge cases 
    dp[0][0] = 1.00; 
    
    for(int i=1; i<=n; i++) {
        // PROB of getting 0 heads in first i rounds
        dp[i][0] = dp[i-1][0] * (1.00 - p[i]); 
    }
    
    for(int i=1; i<=n; i++) { 
        for(int h=1; h<=i; h++) { 
            if(i == h) {
                dp[i][h] = dp[i-1][h-1] * p[i]; 
            }else{
                dp[i][h] = dp[i-1][h-1] * p[i] + dp[i-1][h] * (1.00 - p[i]);    
            }
        } 
    } 
    
    ld ans = 0.00; 
    for(int j=1; j<=n; j++) { 
        if(j > (n - j)) { 
            ans += dp[n][j]; 
        } 
    } 
    
    std::cout << std::fixed << std::setprecision(10) << ans << "\n";    return 0; 
}