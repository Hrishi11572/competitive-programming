/*
 * Main Idea : We can use the binary representation of numbers to represent 
 * sets, for ex: 
 *    s = {0, 1, 2, 3, ..., 31}
 * any subset ss, can be represented by turning on those specific bits in the number. Eg: ss = {1, 3, 4} can he written as 0000000....011010
 * 
 * For the subset ss = {2, 3, 5, 7} we can use 00000....000010101100
 * 
 * Since, the 'int' contains 32 bits, we can only represent the set: 
 * {0, 1, 2, 3, ..., 31} ONLY using a C++ integer variable
*/


#include<iostream>
using namespace std; 

// in the code below, I create a set (all empty) first and then serially add some number to it (all numbers less than 31)

void printBinaryRepr(int x) {
    for(int k=31; k>=0; k--) {
        if(x & (1 << k)) cout << 1; 
        else cout << 0; 
    }
    cout << "\n"; 
    return; 
}

int main() {
    // this means an empty set 
    int x = 0; 

    // how to set a particular bit to 1 ? ==> use the logical OR operator with (1 << position)

    // adding 3 to the set 
    x |= (1 << 3); 

    // adding 5 to the set 
    x |= (1 << 5); 

    // adding 2 to the set 
    x |= (1 << 2); 

    // adding 8 to the set 
    x |= (1 << 8); 

    // now we print the number and the binary repr. 
    cout << x << "\n"; 

    printBinaryRepr(x); 

    for (int i = 0; i < 32; i++) {
        if (x&(1<<i)) cout << i << " ";
    }
    return 0;
}