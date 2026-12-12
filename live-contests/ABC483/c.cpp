#include<iostream>
#include<vector>
#include<map>
#include<set>
#include<algorithm>


using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

// candidate numbers : 1, 2, 3, .... n

void solve() {
    int n, m; 
    cin >> n >> m; 

    map<int, vector<int>> v; // voters preferences
    map<int,int>mp; // counts raw votes in descending order

    for(int i=0; i<m; i++){
        int c1, c2; 
        cin >> c1 >> c2; 
        v[c1].push_back(c2); 
        mp[c1]++; 
    }

    map<int,int, greater<int>> flippedMAP; 
    for(const auto& [key, val] : mp){
        flippedMAP[val] = key; 
    }

    auto it = flippedMAP.begin(); 

    for(int i=1; i<=n; i++){
        // exclude i and find max
        int maxvrbl = -1e9; 
        int maxID = i; 
        for(auto&j : v[i]) { 
            mp[j]++; 
            if (mp[j] > maxvrbl){
                maxvrbl = mp[j]; 
                maxID = j; 
            }
        }
         
        if(maxvrbl > it->first) {
            cout << maxID << endl; 
        }else{
            cout << it->second << endl; 
        }

        for(auto&j : v[i]) { 
            mp[j] -= 1;  
        }
         
    }
}


signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}

// this gives TLE: 

// void solve() {
//     int n, m; 
//     cin >> n >> m; 

//     map<int, vector<int>> v; // voters preferences
//     map<int,int>mp; // counts raw votes

//     for(int i=0; i<m; i++){
//         int c1, c2; 
//         cin >> c1 >> c2; 
//         v[c1].push_back(c2); 
//         mp[c1]++; 
//     }

//     // rn mp[i] stores the number of votes candidate i got

//     for(int i=1; i<=n; i++){
//         // when candidate number i withdraws, WHO wins.
//         for(auto& j : v[i]){
//             mp[j]++; 
//         }
//         // finding max value in a map excluding key i
//         auto maxEntry = max_element(
//             mp.begin(), 
//             mp.end(),
//             [&i](const auto& a, const auto& b) {
//                 int valA = (a.first == i) ? std::numeric_limits<int>::min() : a.second;
//                 int valB = (b.first == i) ? std::numeric_limits<int>::min() : b.second;
//                 return valA < valB;
//             }
//         );

//         cout << maxEntry->first << endl; 
//         for(auto& j : v[i]){
//             mp[j]--; 
//         }
//     }
// }