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
std::vector<int>visited; 
std::vector<std::vector<ll>>dp; 


void dfs(int node, int color){
    visited[node] = 1; 
    
    for(auto v: g[node]){
        if(!visited[v] && color==0){
            dfs(v, 1);
        }else if(!visited[v] && color==1){
            dfs(v, color); 
            dfs(v, !color);
        }
    }
    
    dp[node][color] = 0; 
    for(auto v: g[node]){
        dp[node][color] += dp[v][!color]; 
        if(dp[node][!color] >= MOD){
            dp[node][!color] -= MOD; 
        }
    }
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
    
    dp.assign(n+1, std::vector<ll>(n+1, 0));
    
    // 0 = black , 1 = white 
    int root=1; 
    
    // first dfs 
    visited.resize(n+1,0); 
    dfs(root, 0);
    
    visited.resize(n+1,0); 
    // second dfs 
    dfs(root, 1);
    
    std::cout << (dp[root][0] + dp[root][1])%MOD << "\n";
    return 0;
}