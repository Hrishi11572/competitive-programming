/*
 * Author : Hrishikesh Tiwari 
*/
#include<iostream>
#include<vector>

using namespace std; 

int main() {    
    vector<vector<int>> a(4, vector<int>(4)); 
    a = {{0, 0, 0, 0}, {0, 1, 2, 3}, {0, 4, 5, 6}, {0, 7, 8, 9}, {0, 0, 0, 0}}; 
    
    vector<vector<int>> prefix(4, vector<int>(4, 0));
    
    for(int i=1; i<=3; i++){
        for(int j=1; j<=3; j++) {
            cout << a[i][j] << " "; 
        }
        cout << "\n"; 
    }
    
    for(int i=1; i<=3; i++){
        prefix[i][1] = a[i][1]; 
        for(int j=1; j<=3; j++){
            if(j == 1) continue;
            prefix[i][j] = prefix[i][j-1] + a[i][j]; 
        }
    }

    for(int i=1; i<=3; i++){
        for(int j=1; j<=3; j++) {
            cout << prefix[i][j] << " "; 
        }
        cout << "\n"; 
    }
    
    return 0; 
}