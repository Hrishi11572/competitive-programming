#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 


int main() {
    int n; 
    cin >> n; 

    vector<int> a(n); 
    for(int i=0; i<n; i++) cin >> a[i];

    vector<int>dp; 
    dp.push_back(a[0]); 

    for(int i=1; i<n; i++) {
        if(a[i] > dp.back()) {
            dp.push_back(a[i]); 
        }else{
            auto it = lower_bound(dp.begin(), dp.end(), a[i]); 
            *it = a[i]; 
        }
    }

    cout << dp.size() << "\n"; 
    // for(auto&x : dp) cout << x << " ";
    // cout << "\n"; 
    return 0; 
}