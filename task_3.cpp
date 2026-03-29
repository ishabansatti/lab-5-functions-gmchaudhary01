#include <iostream>
using namespace std;

int multiply(const int &a, const int &b) {
    return a * b;
}

int main() {
    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;

    int result = multiply(x, y);
    
    cout << "The product is: " << result << endl;

    return 0;
}