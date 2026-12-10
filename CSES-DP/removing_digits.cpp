// author : Hrishikesh Tiwari 
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std; 

vector<int> extract_digits(int n) {
    vector<int> ans; 
    while(n > 0){
        ans.push_back(n%10); 
        n /= 10 ; 
    }

    return ans; 
}

int main() {
    int n; 
    cin >> n; 

    vector<int>dp (n + 10, 1e9); 
    dp[0] = 0; 

    for(int i=1; i<=n; i++){
        vector<int>digits = extract_digits(i); 

        for(auto& d : digits){
            if( i >= d ){
                dp[i] = min(dp[i], dp[i - d] + 1); 
            }
        }
    }
    // for(auto& v : dp) cout << v << " ";
    
    cout << dp[n] << endl; 
    return 0;
}