#include <iostream>
using namespace std;

int main() {
    int counter = 0;

    
    auto incrementer = [&counter]() {
        counter++;
    };

   
    incrementer();
    cout << "After 1st call: " << counter << endl;

    incrementer();
    cout << "After 2nd call: " << counter << endl;

    incrementer();
    cout << "After 3rd call: " << counter << endl;

    return 0;
}