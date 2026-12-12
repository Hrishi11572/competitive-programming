#include<iostream>
using namespace std; 

int ceil(int a ,int b) {return (a + b - 1)/b; }

int main() {
    int n; 
    cin >> n; 
    cout << ceil(n,2) << endl; 
    return 0; 
}