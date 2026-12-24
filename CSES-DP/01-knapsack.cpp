/*
 * Classic 0/1 Knapsack Problem.
 * 
 * There are n items labelled as (w1,v1), (w2,v2), ... , (wn,vn). 
 * Each item has a weight and a value. The sackbag has a capacity of W, 
 * you have to take back home a subset of the items, which fits in the
 * bag and has the maximum total value. You can pick an item only once
 * 
 * */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 

#define mINF -int(1e9 + 7)
using lli = long long; 


int main() {
	int n; 
	int W; 
	cin >> n >> W; 
	
	vector<int>w(n + 1);
	vector<int>v(n + 1);
	
	for(int i=1; i<=n; i++) cin >> w[i] >> v[i]; 
	
	// dp[i][j] = the maximum total value we can create after
	// selecting some items from the first i items
	// when the bag has the capacity j
	
	/*
	 * Transitions: Building from past values 
	 * 
	 * dp[i][j] = max(dp[i-1][j], dp[i-1][j-w[i]] + v[i])
	 * 
	 * But this runs in O(N*W) TC & SC
	 * 
	 * We can reduce the complexity with 1D DP rather than 2D DP
	 * 
	 * since dp[i] -> depends only on dp[i-1], we can remove this 
	 * dimension and only care about the j dimension 
	 * 
	 * dp[j] = max(dp[j], dp[j-w[i]] + v[i])
	 * 
	 * */
	
	/*
	vector<vector<lli>> dp(n+1, vector<lli>(W+1, 0));
	
	for(int i=1; i<=n; i++) {
		for(int j=0; j<=W; j++) {
			// dont take 
			dp[i][j] = dp[i-1][j]; 
			// take 
			if(j >= w[i]) {
				dp[i][j] = max(dp[i][j] , dp[i-1][j - w[i]] + v[i]);
			}
		}
	}
		
	cout << dp[n][W] << "\n"; 
	*/
	
	vector<lli> dp(W + 1, 0);
	
	for(int i=1; i<=n; i++) {
		for(int j=W; j>=w[i]; j--) {
			dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
		}
	}
	
	cout << dp[W] << "\n"; 
	return 0; 
}
