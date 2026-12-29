/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_c
*/

#include<iostream>
#include<algorithm>
#include<vector>

struct {
    int a; 
    int b; 
    int c; 
}typedef tuple; 


int main() {
    int n; 
    std::cin >> n; 
    
    std::vector<tuple> arr(n+1); 
    for(int i=1; i<=n; i++) {
        std::cin >> arr[i].a >> arr[i].b >> arr[i].c; 
    }
    
    std::vector<std::vector<int>> dp(n + 1, std::vector<int>(4, 0)); 
    
    for(int i=1; i<=n; i++) {
        for(int nowtaken=1; nowtaken<=3; nowtaken++) {
            if(nowtaken == 1) {
                dp[i][nowtaken] = std::max(dp[i-1][2], dp[i-1][3]) + arr[i].a; 
            }else if(nowtaken == 2) {
                dp[i][nowtaken] = std::max(dp[i-1][1], dp[i-1][3]) + arr[i].b;
            }else {
                dp[i][nowtaken] = std::max(dp[i-1][1], dp[i-1][2]) + arr[i].c;
            }
        }
    }
    
    std::cout << std::max({dp[n][1], dp[n][2], dp[n][3]}) << "\n";     
    return 0; 
}