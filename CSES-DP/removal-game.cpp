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

    vector<vector<ll>> dp(n+1, vector<ll>(n+1, -INF)); 

    // dp[i][j] = player 1's best score in array A[i,...,j] 

    for(int i=n-1; i>=0; i--){
        dp[i][i] = ((n - 1)%2 == 0) ? x[i] : 0; 
        for(int j=i + 1; j<n; j++) {
            bool player1 = (n - (j - i + 1))%2 == 0 ? 1 : 0;  

            if(player1) {
                dp[i][j] = max(dp[i][j-1] + x[j], dp[i+1][j] + x[i]); 
            }else{
                dp[i][j] = min(dp[i][j-1], dp[i+1][j]); 
            }           
        }
    }

    cout << dp[0][n-1] << endl; 
    return 0; 
}