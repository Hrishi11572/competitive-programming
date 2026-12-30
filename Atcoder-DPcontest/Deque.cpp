/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_l
*/

#include<iostream>
#include<algorithm>
#include<vector>

using ll = long long; 

int main() {
    int n; 
    std::cin >> n; 
        
    std::vector<ll>a(n + 1); 
    for(int i=1; i<=n; i++){
        std::cin >> a[i];
    }   
    
    // dp[i][j] = the value of X - Y in A[i,...,j]
    
    // Transitions : 
    // if player 1's turn then : dp[i][j] = max(dp[i][j-1] + a[j], dp[i+1][j] + a[i]);
    // if player 2's turn then : dp[i][j] = min(dp[i][j-1] - a[j], dp[i+1][j] - a[i]);
    // how to determine who's turn it is, since we start from player Taro,
    // if (n - (length of subarray)) = amount of terms consumed = even : then its' Taro else Jaro
    
    std::pmr::vector<std::vector<ll>> dp(n +1 , std::vector<ll>(n + 1)); 
    
    for(int i=n; i>=1; i--){
        dp[i][i] = ((n-1)%2 == 0) ? a[i] : -a[i]; 
        for(int j=i+1; j<=n; j++){
            bool p1 = ((n - (j - i + 1))%2 == 0)? 1 : 0;            
            if(p1) {
                dp[i][j] = std::max(dp[i][j-1]+a[j], dp[i+1][j] + a[i]); 
            }else{
                dp[i][j] = std::min(dp[i][j-1]-a[j], dp[i+1][j]-a[i]); 
            }
        }
    }
    
    std::cout << dp[1][n] << "\n"; 
    return 0; 
}