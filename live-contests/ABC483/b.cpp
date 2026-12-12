#include<iostream>
#include<vector>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

void solve() {
   int n, q; 
   cin >> n >> q; 

   vector<int>queries(q); 
   for(int i=0; i<q; i++) cin >> queries[i]; 
   
    vector<int>numbers(n); 
    for(int i=0; i<n; i++) numbers[i] = i+1; 

   for(int i=0; i<queries.size(); i+=1){
        for(int j=0; j<queries[i]; j++){
            numbers[j] *= -1; 
        }
        reverse(numbers.begin(), numbers.begin() + queries[i]); 
   }

   for(auto& v : numbers){
        cout << v << "\n";
   }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   solve();
}