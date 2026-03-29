#include<iostream>
using namespace std;
void counter(){
    static int count = 1001;
 count++;
 cout << "Your ID is : "<<count<<endl;

}
int main(){
    counter();
    counter();
    counter();
     counter();
    counter();
    return 0;
}