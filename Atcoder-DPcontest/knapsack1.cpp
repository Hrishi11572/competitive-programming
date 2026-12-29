/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_d
*/
#include<iostream>
#include <sys/wait.h>
#include<vector>
#include<algorithm>

using ll = long long; 

int main() {
    int n, W; 
    std::cin >> n >> W; 
    
    std::vector<std::pair<int,ll>> a(n + 1); 
        
    for(int i=1; i<=n; i++) {
        std::cin >> a[i].first >> a[i].second; 
    }
    
    // what does the dp represent ? 
    /*
        dp[i][w_now] = maximum value that can be achieved till day-i with filled weight of w_now
        
        dp[i][w_now] = max(dp[i-1][w_now], dp[i-1][w_now - w[i]] + v[i]); 
    */
    
    // std::vector<std::vector<ll>> dp(n + 1, std::vector<ll> (W+1, 0));
    // base case 
    // for(int i=0; i<=n; i++) {
    //     dp[i][0] = 0; 
    // }
    // // building the dp
    // for(int i=1; i<=n; i++) {
    //     for(int w_now=0; w_now<=W; w_now++) {
    //             // otherwise you will not fill correctly due to the below if condition
    //             dp[i][w_now] = dp[i-1][w_now]; 
    //             if (w_now - a[i].first >= 0) {
    //                 dp[i][w_now] = std::max(dp[i-1][w_now], dp[i-1][w_now - a[i].first] + a[i].second);
    //             }
    //     }
    // }
    // std::cout << dp[n][W] << "\n"; 
    
    // Scope of Optimization : Since dp[i][] depends only on dp[i-1][], we can remove the first dimension
    std::vector<ll> dp(W+1, 0); 
    
    for(int i=1; i<=n; i++){
      for(int wnow=W; wnow>=0; --wnow) {
        if(wnow >= a[i].first) {
            dp[wnow] = std::max(dp[wnow], dp[wnow - a[i].first] + a[i].second); 
        }    
      }
    }    
    
    std::cout << dp[W] << "\n"; 
    return 0; 
}