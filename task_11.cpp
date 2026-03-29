#include <iostream>

using namespace std;

int area(int side)
{
    return side * side;
}

int area(int length, int width)
{
    return length * width;
}

double area(double radius)
{
    return 3.14159 * radius * radius;
}

int main()
{

    cout << "Area of square : " << area(5) << "\n";

    cout << "Area of rectangle : " << area(4, 6) << "\n";

    cout << "Area of circle : " << area(3.5) << "\n";

    return 0;
}