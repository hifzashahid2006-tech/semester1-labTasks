#include <iostream>
using namespace std;
//rectangle calculation
int calculateArea(int length, int width)
{
    int area = length * width;
    return area;
}

int calculatePerimeter(int length, int width)
{
    int perimeter = 2 * (length + width);
    return perimeter;
}

int main()
{
    int length, width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    int area = calculateArea(length, width);
    int perimeter = calculatePerimeter(length, width);

    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter;

    return 0;
}