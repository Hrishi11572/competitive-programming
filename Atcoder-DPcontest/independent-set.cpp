/*
 * Author: Hrishikesh Tiwari
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_p
*/
#include<iostream>
#include<algorithm>
#include<vector>

#define MOD ll(1e9 + 7)
using ll = long long; 

std::vector<std::vector<int>>g; 
std::vector<std::vector<ll>>dp; 

ll dfs(int node, int parent, int color){
    if(dp[node][color] != -1) return dp[node][color]; 
    
    dp[node][color] = 1; 
    for(auto v : g[node]) {
        if(v != parent) {
            if(color == 0) { // color = black 
                dp[node][color] = (dp[node][color] * dfs(v, node, 1))%MOD; 
            }else {
                ll val = (dfs(v, node, 1) + dfs(v, node, 0)) % MOD; 
                dp[node][color] =  (dp[node][color] * val)%MOD; 
            }
        }
    }
    
    return dp[node][color]; 
}

int main() {
    int n; 
    std::cin >> n; 
    
    g.resize(n+1); 
    for(int i=1; i<=n-1; i++){
        int a,b;
        std::cin >> a >> b; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }
    
    dp.assign(n+1, std::vector<ll>(2, -1));
    
    // 0 = black , 1 = white 
    int root=1; 
    
    ll ans = (dfs(root, 0 , 0) + dfs(root, 0, 1))%MOD; 
    std::cout << ans << "\n";
    return 0;
}