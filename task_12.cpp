#include <iostream>
#include <string>

using namespace std;

void printType(int value) {
    cout << "Received an Integer: " << value << "\n";
}


void printType(double value) {
    cout << "Received a Double: " << value << "\n";
}


void printType(char value) {
    cout << "Received a Character: " << value << "\n";
}


void printType(string value) {
    cout << "Received a String: " << value << "\n";
}

int main() {
    
    printType(42);

    
    printType(3.14159);

   
    printType('A');


    string text = "Hello, C++!";
    printType(text);

    return 0;
}