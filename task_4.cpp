#include<iostream>
using namespace std;



bool isPrime(int n) {
    
    if (n <= 1) return false;

   
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    
    return true; 
}

int main() {
    
    int testValues[] = {2, 3, 4, 17, 25, 29};

    for (int val : testValues) {
        if (isPrime(val)) {
            cout << val << " is prime." << endl;
        } else {
            cout << val << " is not prime." << endl;
        }
    }

    return 0;
}