#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 

int ceildiv(int a, const int b) {
    return (a + b - 1)/b; 
}

// TC reduced to O(n^2/N) from O(n^3)

int main() {
    int n; cin >> n;     
    const int N = 32; 

    int blocks = ceildiv(n, N); 

    vector<vector<unsigned int>> grid(n, vector<unsigned int>(blocks, 0));

    for(int i=0; i<n; i++) {
        string row; 
        cin >> row; 
        for(int j=0; j<n; j++) {
            int block_pos = j%N; 
            int blockid = j/N; 
            if(row[j] == '1') {
                // initially each term is 0, we activate the relevant bits.
                grid[i][blockid] |= (1 << block_pos); 
            }
        }
    }

    int ans = 0; 

    for(int a=0; a<n; a++){
        for(int b=a+1; b<n; b++) {
            int count = 0; 
            for(int i=0; i<blocks; i++) {
                count += __builtin_popcount(grid[a][i] & grid[b][i]); 
            }

            ans += (1LL * count * (count - 1)/2); 
        }
    }

    cout << ans << "\n";
    
    // cout << blocks << "\n"; 
    return 0; 
}