/*
 * Author : Hrishikesh Tiwari / practicingman 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_e
*/
#include<iostream>
#include<algorithm>
#include<vector>


using ll = long long; 
const ll INF = 1e18; 

int main() {
    int n; 
    ll W; 
    std::cin >> n >> W; 
    
    std::vector<ll> w(n + 1);
    std::vector<int> v(n + 1); 
    
    /*  Constraints 
        1≤N≤100
        1≤W≤10^9
        1<=wi<=W
        1<=vi<=10^3
    */
    
    int SUM = 0; 
    for(int i=1; i<=n; i++) {
        std::cin >> w[i]; 
        std::cin >> v[i]; 
        
        SUM += v[i]; 
    }
    
    /*
     * Clearly, here the bounds of W are fairly large 1e9. So, O(N * W) won't work. 
     * Here, we can try using a trick of state switching, ie. switch one of the state with the answer 
     * Earlier dp[w] = maximum value you can achieve with a knapsack weight of w, 
     * Now dp[v] = minimum knapsack weight needed to obtain value v
    */
    
    std::vector<ll> dp(SUM+1, INF);
    
    dp[0] = 0; // base case 
    for(int i=1; i<=n; i++){
      for(int vnow=SUM; vnow>=0; --vnow) {
        if(vnow >= v[i]) {
            dp[vnow] = std::min(dp[vnow], dp[vnow - v[i]] + w[i]); 
        }    
      }
    }
    
    // for answer : go from v=Sum to v=0, and stop at that v, for which dp[v] <= W
    int ans = 0; 
    for(int v=SUM; v>=0; --v) {
        if(dp[v] <= W) {
            ans  = v; 
            break; 
        }
    }
    
    std::cout << ans << "\n"; 
    return 0; 
}