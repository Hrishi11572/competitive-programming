/*
 * Built in Compiler Functions for certain bit operations. 
*/

/*
 * __builtin_clz(x) : counts the number of 0s at the beginning of x
 * __builtin_ctz(x) : counts the number of 0s at the end of x 
 * __builtin_popcount(x) : counts the number of 1s in the number x
 * __builtin_parity(x): the parity (even or odd) of the number of 1s
*/

#include<iostream>
using namespace std; 

int main() {
    int x = 50034; 

    // first we print the binary representation of x 
    for(int k=31; k>=0; k--) {
        x & (1 << k) ? cout << 1: cout << 0; 
    }

    cout << "\n"; 

    // now we invoke each of the above mentioned compiler-provided functions

    cout << "number of 1s in binary repr. of x : " << __builtin_popcount(x) << "\n"; 

    cout << "number of 0s at the beginning of x : "<< __builtin_clz(x) << "\n"; 
    
    cout << "number of 0s at the end of x : " << __builtin_ctz(x) << "\n"; 
    
    return 0; 
}