
#include <iostream>
using namespace std;


int square(int n);

int main() {
    int result = square(7);  
    cout << "Square of 7 is: " << result << endl;
    return 0;
}


int square(int n) {
    return n * n;
}