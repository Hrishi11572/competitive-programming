/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_b
*/
#include <iostream>
#include <vector>
#include<algorithm>
using namespace std; 


int main() {
    int n; 
    int k; 
    cin >> n >> k; 
    
    vector<int> h(n + 1); 
    for(int i=1; i<=n; i++) cin >> h[i]; 
    
    vector<int> dp(n + 1, 1e9); 

    dp[1] = 0; 
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=min(i, k); j++) {
            dp[i] = min(
                    dp[i], dp[i-j] + abs(h[i] - h[i-j])
                ); 
        }
    }
    
    cout << dp[n] << "\n"; 
    return 0; 
}