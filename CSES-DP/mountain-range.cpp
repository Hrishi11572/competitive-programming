#include<iostream>
#include<algorithm>
#include<vector>
using namespace std; 

using ll = long long; 

int main() {
    int n; 
    cin >> n; 

    vector<ll>a(n); 
    for(int i=0; i<n; i++) cin >> a[i]; 

    vector<int>dp1(n, 1); 
    vector<int>dp2(n, 1); 

    for(int i=n-2; i>=0; i--){
        if(a[i] > a[i+1]) {
            dp1[i] = dp1[i + 1] + 1; 
        }
    }

    // for(auto& c : a) cout << c << " ";

    reverse(a.begin(), a.end()); 

    // for(auto&c : a) cout << c << " ";

    for(int i=n-2; i>=0; i--){
        if(a[i] > a[i+1]) {
            dp2[i] = dp2[i + 1] + 1; 
        }
    }

    reverse(dp2.begin(), dp2.end()); 
    
    int ans = 0; 

    for(int i=0; i<n; i++) ans = max({ ans, dp1[i], dp2[i]}); 
    // cout << ans << "\n"; 

    for(int i=0; i<n; i+=1){
        cout << "(" << dp1[i] << "," << dp2[i] << ")" << " ";
    }
}