/* Here I try to present the implementations of various set operations using bit 
 * manipulation. As we know that a set can be written in terms of bits, so we can 
 * perform set union, intersection, complement, difference interms of bitwise operations
 * 
 * Eg. SET: Union(A, B) => BITS : A | B
 *     SET: Intersection(A, B) => BITS : A & B
 *     SET: Complement(A) => BITS : ~A
 *     SET: Differene(A, B) => BITS : A & (~B)
*/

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
    int s1 = 0;
    int s2 = 0;  
    // adding elements {1, 3, 5, 8} to set s1
    s1 |= (1 << 1); 
    s1 |= (1 << 3); 
    s1 |= (1 << 5); 
    s1 |= (1 << 8); 

    // adding elements {1, 2, 5, 8, 9 , 10, 11} in set s2
    s2 |= (1 << 1); 
    s2 |= (1 << 2); 
    s2 |= (1 << 5); 
    s2 |= (1 << 8); 
    s2 |= (1 << 9); 
    s2 |= (1 << 10); 
    s2 |= (1 << 11); 

    cout << "printing set s1\n"; 
    printSet(s1); 

    cout << "printing set s2\n"; 
    printSet(s2); 

    cout << "performing set operations\n"; 

    cout << "s1 union s2 : "; printSet(s1 | s2); 
    cout << "s1 intersect s2 : "; printSet(s1 & s2); 
    cout << "complement of s1 : "; printSet(~s1);
    cout << "complement of s2 : "; printSet(~s2); 
    cout << "s2 - s1 : "; printSet(s2 & (~s1));
     
    return 0; 
}