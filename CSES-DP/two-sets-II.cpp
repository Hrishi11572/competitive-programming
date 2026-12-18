#include<iostream>
#include<algorithm>
#include<vector>
#define MOD int(1e9 + 7)
using namespace std; 
using lli = long long int; 


int main() {
	int n; 
	cin >> n; 
	
	if(1LL * n * (n + 1)%4 != 0) { cout << 0 << "\n"; return 0; }
	
	lli T = 1LL * n * (n + 1)/ 4; 
		
	// to find the number of subsets whose sum is = T 
	vector<lli>dp(T + 4, 0);
	dp[0] = 1; 
	
	// we keep n out of the array, so that the dp counts the number of 
	// subsets which can be made only using {1,2,3...,n-1} that sum to T
	// This saves us from double counting as n can only be in 1 out of 2
	// subsets. Excluding n makes us place it in the second subset. 
	
	for(int i=1; i<n; i++) {
		for(int s=T; s>=i; s--) {
			dp[s] += dp[s - i]; 
			if(dp[s] >= MOD) {
				dp[s] -= MOD; 
			}
		}
	}
	
	cout << dp[T] << "\n"; 
	return 0; 
}
