#include<iostream>
#include<algorithm>
#include<vector>

const int INF = 1e9; 

int main() {
    int n; // number of days
    int k; // number of products 
    std::cin >> n >> k; 

    std::vector<std::vector<int>> price(k, std::vector<int>(n)); 
    for(int i=0; i<k; i++){
        for(int j=0; j<n; j++) {
            std::cin >> price[i][j]; 
        }
    }

    // int dp[1 << k][n]; 
    std::vector<std::vector<int>> dp((1 << k), std::vector<int>(n, INF));

    // base case empty subsets are a free lunch!
    dp[0][0] = 0; 
    for(int i=0; i<k; i++) dp[(1 << i)][0] = price[i][0]; 
    
    for(int s=0; s < (1<<k); s++){
        for(int d=1; d<n; d++){
            dp[s][d] = dp[s][d-1]; 

            for(int j=0; j<k; j++) {
                if(s & (1 << j)) {
                    dp[s][d] = std::min(dp[s][d], dp[s & (~(1 << j))][d-1] + price[j][d]); 
                }
            }

        }
    }

    // print the answer; 
    std::cout << dp[(1 << k) - 1][n-1] << "\n"; 
    return 0 ; 
}