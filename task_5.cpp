#include<iostream>
using namespace std;
int main(){
    int x=4, y=5;
    auto display = [=](int x , int y){
        cout<<"product of two integers: "<<x*y<<endl;
        cout<<"sum of two integers: "<<x+y<<endl;
        
    };
    display(x,y);
    return 0;
}
