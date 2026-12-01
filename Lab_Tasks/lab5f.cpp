#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double radius, area, root;
    const double PI = 3.14159;

    cout << "Enter radius: ";
    cin >> radius;

    if (radius >= 0)
    {
        area = PI * pow(radius, 2);
        root = sqrt(radius);
        cout << "Area of circle: " << area << endl;
        cout << "Square root of radius: " << root << endl;
    }
    else
    {
        cout << "Radius cannot be negative." << endl;
    }

    return 0;
}