#include<iostream>
#include<vector>
#include<set>
using lli = long long; 
using namespace std; 


int main() {
    int n; 
    cin >> n; 

    vector<int> x(n); 
    for(int i=0; i<n ; i+=1) cin >> x[i]; 

    lli LIMIT = n * 1000 + 1; 
    vector<int>dp(LIMIT, 0); 

    // dp[sum] = 0/1 (the sum can be formed or not)

    lli ans = 0; 
    dp[0] = 1; 

    for(int coin : x) {
        for(auto s=LIMIT-coin-1; s>=0; s--) {
            if(dp[s] == 1) {
                dp[s + coin] = 1; 
            }
        }
    }

    for(auto i = 1; i<dp.size(); i++) if(dp[i]) ans++; 
    cout << ans << "\n"; 
    for(auto i = 1; i<dp.size(); i++) if(dp[i]) cout << i << " ";  
    cout << "\n"; 
    
    return 0; 
}