/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_f
*/
#include<iostream>
#include<algorithm>
#include<vector>
#include<string>


int main() {
    std::string s, t;
    std::cin >> s >> t; 
    
    // s1....sn
    // t1........tm
    // dp[i][j] = length of longest common subseq between s[1...i] & t[1...j] 
    /* 
        transition if(s[i-1] == t[j-1]) { 
            dp[i][j] = dp[i-1][j-1] + 1; 
        } else {
            dp[i][j] = max(dp[i-1][j], dp[i][j-1]); 
        }
    */  
    
    int n = s.length(); 
    int m = t.length(); 
    
    std::vector<std::vector<int>> dp(n + 1, std::vector<int> (m + 1, 0)); 
    
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=m; j++) {
            if(s[i-1] == t[j-1]) {
                dp[i][j] = dp[i-1][j-1] + 1; 
            }else {
                dp[i][j] = std::max(dp[i-1][j], dp[i][j-1]); 
            }
        }
    }
    std::string recover = "";
    int i=n; 
    int j=m; 
    
    while(i>0 && j>0) {
        if(s[i-1] == t[j-1]) {
            recover += char(s[i-1]); 
            --i; 
            --j; 
        }else {
            if(dp[i-1][j] > dp[i][j-1]) {--i;}
            else {--j;}
        }
    }
    
    std::reverse(recover.begin(), recover.end()); 
    std::cout << recover << "\n"; 
    return 0;
}