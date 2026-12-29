/*
 * Author : Hrishikesh Tiwari 
 * Problem : https://atcoder.jp/contests/dp/tasks/dp_g
*/

#include<iostream>
#include<algorithm>
#include <variant>
#include<vector>

using ll = long long; 

std::vector<int> visited; 
std::vector<std::vector<int>>g;

void dfs(int node, std::vector<int>& dp) {
    visited[node] = 1; 
    for(auto v : g[node]) {
        if(!visited[v]) {
            dfs(v, dp); 
        }
    }
    
    for(auto v : g[node]) {
        dp[node] = std::max(dp[node], dp[v] + 1); 
    }
    return; 
}

int main() {
    int n, m; 
    std::cin >> n >> m; 
    
    g.resize(n + 1); 
    visited.resize(n + 1); 
    
    for(int i=1; i<=m; i++) {
        int u; int v; 
        std::cin >> u >> v;
        g[u].push_back(v); 
        visited[u] = 0; 
        visited[v] = 0; 
    }
    
    std::vector<int> dp(n + 1, 0);
    
    
    for(int i=1; i<=n; i++) {
         dfs(i, dp); 
    }
    
    std::cout << *std::max_element(dp.begin(), dp.end()) << "\n"; 
    return 0; 
}