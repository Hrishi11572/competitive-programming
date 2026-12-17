#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 


int main() {
	int n; 
	cin >> n; 
	
	vector<int>a(n);
	
	for(int i=0; i<n; i++) cin >> a[i]; 
	
	vector<int>T; 
	
	for(int i=0; i<n; i++) {
		// where to place a[i]
		// The code commented below leads to O(N^2)
		//~ int l = 0; 
		//~ while(l < T.size() && T[l] < a[i]){
			//~ l++; 
		//~ }
		
		//~ if(l == T.size()) T.push_back(a[i]);
		//~ else {
			//~ T[l] = a[i]; 
		//~ }
		auto it = lower_bound(T.begin(), T.end(), a[i]);
		
		if(it == T.end()) {
			T.push_back(a[i]);
		}else{
			*it = a[i]; 
		}
	}
		
	for(auto& t: T) cout << t << " "; 
	cout << "\n"; 
	
	cout << "LIS length = " << T.size() << "\n";
	return 0; 
}
