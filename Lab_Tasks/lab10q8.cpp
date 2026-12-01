#include <iostream>
#include <iomanip>
using namespace std;
//overload calculator here
const double PI = 3.14159;

// Area of square
double calculateArea(double side)
{
    return side * side;
}

// Area of rectangle
double calculateArea(double length, double width)
{
    return length * width;
}

// Area of circle
double calculateArea(double radius, char shape)
{
    return PI * radius * radius;
}

int main()
{
    cout << fixed << setprecision(2);

    cout << "Square Area = "
         << calculateArea(4.0) << endl;

    cout << "Rectangle Area = "
         << calculateArea(4.0, 6.0) << endl;

    cout << "Circle Area = "
         << calculateArea(3.0, 'C') << endl;

    return 0;
}