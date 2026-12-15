// THIS GIVES RUNTIME ERROR : was my first approach. 

#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
using namespace std; 

using ll = long long int; 
#define INF 1e9 + 7

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // freopen("input.txt", "r", stdin);

    int n; 
    cin >> n; 

    vector<ll>x(n); 

    for(int i=0;i<n; i++) cin >> x[i]; 

    vector<vector<vector<ll>>> dp(n+1, vector<vector<ll>>(n+1, vector<ll>(2, -INF))); 


    for(int i=n-1; i>=0; i--){
        dp[i][i][0] = x[i];
        dp[i][i][1] = 0;  
        for(int j=i + 1; j<n; j++) {
            dp[i][j][0] = max(dp[i][j-1][1] + x[j], dp[i+1][j][1] + x[i]); 
            dp[i][j][1] = min(dp[i][j-1][0], dp[i+1][j][0]); 
        }
    }

    cout << dp[0][n-1][0] << endl; 
    return 0; 
}