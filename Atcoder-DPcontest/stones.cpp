/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_k
*/

#include<iostream>
#include<algorithm>
#include<vector>

int main() {
    int n, k; 
    std::cin >> n >> k;
    
    std::vector<int> a(n + 1); 
    
    for(int i=1; i<=n; i++) {
        std::cin >> a[i];
    }
    
    std::vector<std::vector<int>> dp(k + 1, std::vector<int>(2)); 
    // dp[Val][current_turn] = 0 if(Taro wins) 1 if(Jiro Wins)
    
    dp[0][0] = 1; // taro loses on his turn if 0 stones left 
    dp[0][1] = 0; // Jiro loses on his turn if 0 stones left 
    
    for(int i=1; i<=k; i++) {
        // default answer; 
        dp[i][0] = 1; 
        dp[i][1] = 0; 
        
        for(int j=1; j<=n; j++) {
            if(i - a[j] >= 0){
                dp[i][0] &= dp[i - a[j]][1];
                dp[i][1] |= dp[i - a[j]][0];       
            }
        }
    }
    
    if(dp[k][0]) {
        std::cout << "Second" << "\n"; 
    }else {
        std::cout << "First" << "\n"; 
    }
    return 0; 
}