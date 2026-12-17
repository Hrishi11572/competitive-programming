#include<iostream>
#include<algorithm>
#include<vector>

using namespace std; 


int main() {
	int n; 
	cin >> n; 
	
	vector<int> a(n);
		
	for(int i=0; i<n; i++) {
		cin >> a[i]; 
	}
	
	vector<int>dp(n , 1);
	
	// dp[i] = length of the longest increasing subsequence ending at 
	// index i
	
	// to construct the LIS we maintain an array of indexes of ancestors
	
	vector<int>p(n, -1); 
		
	dp[0] = 1; 
	
	for(int i=1; i<n; i++) {
		int max_elm = -1e9; 
		int max_elm_id = -1; 
		
		for(int j=0; j<i; j++) {
			if(a[j] < a[i]) {
				if(max_elm < dp[j] + 1) {
					max_elm = dp[j] + 1; 
					max_elm_id = j;
				}
			}			
		}
		
		dp[i] = max(max_elm, 1); 
		p[i] = max_elm_id; 
	}
	
	int lis = 1; 
	int pos = 0; 
	
	for(int i=0; i<n; i++) {
		if(dp[i] > lis) {
			lis = dp[i]; 
			pos = i; 
		}
	}
		
	 cout << "LIS length = " << lis << "\n"; 
	 
	 vector<int> subseq; 
	 while(pos != -1) {
		 subseq.push_back(a[pos]);
		 pos = p[pos]; 
	 }
	 
	 reverse(subseq.begin(), subseq.end());
	 
	 cout << "LIS Subsequence : " << "\n"; 
	 
	 for(auto&x : subseq) cout << x << " "; 
	 cout << "\n"; 
	 
	 return 0; 
}
