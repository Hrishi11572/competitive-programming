#include <iostream>
#include <random>
#include <string>
#include<vector>
#include<algorithm>

std::string generateRandomBinaryString(int n) {
    // Seed the Mersenne Twister engine with hardware entropy
    std::random_device rd;
    std::mt19937 gen(rd());
    
    // Define a uniform distribution between 0 and 1
    std::uniform_int_distribution<int> dist(0, 1);

    std::string result(n, '0');
    for (int i = 0; i < n; ++i) {
        if (dist(gen) == 1) {
            result[i] = '1';
        }
    }
    return result;
}


// Runs O(k)
int hamming_brute(std::string& a, std::string& b) {
    int d = 0; 
    int k = a.length(); 
    for(int i=0; i<k; i++) {
        if(a[i] != b[i]) d++ ;
    }
    return d; 
}


int hamming_fast(int a, int b) {
    return __builtin_popcount(a^b); 
}

int main() {
    int length = 30;
    int T = 1000; 

    std::vector<std::string> collect; 

    for(int i=1; i<=T; i++){
        collect.push_back(generateRandomBinaryString(length)); 
    }

    // int min_dist = 1e9; 
    // for(int i=0; i<T; i++) {
    //     for(int j=i+1; j<T; j++) {
    //         min_dist = std::min(min_dist, hamming_brute(collect[i], collect[j])); 
    //     }
    // }

    int min_dist_fast = 1e9; 
    for(int i=0; i<T; i++) {
        for(int j=i+1; j<T; j++) {
            min_dist_fast = std::min(min_dist_fast, hamming_fast(std::stoi(collect[i], nullptr, 2), std::stoi(collect[j], nullptr, 2))); 
        }
    }

    std::cout << min_dist_fast << "\n"; 
    return 0;
}
