#include<iostream>
using namespace std; 

void printSet(int x) {
    cout << "{";
    for(int i=0; i<32; i++) {
        if(x & (1 << i)) cout << i << " "; 
    }
    cout << "}"; 
    cout << "\n"; 
}

int main() {
    // iterate through and print subsets of {0, 1, 2, ... n-1}
    // n < 32
    int n = 6; // s = {0,1,2,3,4,5}

    for(int ss=0; ss<(1 << n); ss++) {
        printSet(ss); 
    }
    return 0; 
}