#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 

vector<vector<char>> grid; 

void printGrid(vector<vector<char>> & grid){
    cout << "The Grid \n"; 

    for(auto c : grid){
        for(auto v : c) {
            cout << v << " "; 
        }
        cout << "\n"; 
    }    
    return; 
}

int main() {
    int n; cin >> n; 

    grid.resize(n);
    for(int i=0; i<n; i++) grid[i].resize(n);  

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> grid[i][j]; 
        }
    }

    // print the grid; 
    // printGrid(grid); 

    int ans = 0; 

    for(int a=0; a<n; a++){
        for(int b=a+1; b<n; b++){
            int count = 0; 
            for(int j=0; j<n; j++) {
                if(grid[a][j] == '1' && grid[b][j] == '1') count++; 
            }

            ans += (1LL * count * (count - 1)/2) ;
        }
    }

    cout << ans << endl; 
    return 0; 
}