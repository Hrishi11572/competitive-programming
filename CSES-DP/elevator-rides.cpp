#include<iostream>
#include<vector>
#include<algorithm>

using namespace std; 
using ll = long long; 

int main() {
	int n ; 
	int WT; 
	cin >> n >> WT; 

	// weights of each individual 
	vector<int> w(n); 
	for(int i=0; i<n; i++) cin >> w[i]; 

	// ....logic goes below.... 
	

	return 0; 
}


// #include<iostream>
// #include<vector>
// #include<algorithm>
// using lli = long long; 
// using namespace std; 

// long long ceil(long long a, long long b) {
// 	return (a + b - 1)/b; 
// }

// int main() {
// 	lli n, x; 
// 	cin >> n >> x; 
	
// 	vector<lli>W(n);
	
// 	lli s = 0; 
// 	for(int i=0; i<n; i++) { cin >> W[i]; s += W[i]; }
	
// 	cout << ceil(s, x) << "\n";
// 	return 0; 
// }

