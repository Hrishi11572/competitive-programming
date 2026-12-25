// basics 1 : checking if the kth bit is 1 or not 

#include<iostream>
using namespace std; 

int main() {
    int x = 102;

    // the snippet below prints the binary representation of a number x 
    for(int k=31; k>=0; k--) {
        if(x & (1 << k)) {
            cout << "1"; 
        }else{
            cout << "0"; 
        }
    }

    cout << "\n"; 
    return 0; 
}