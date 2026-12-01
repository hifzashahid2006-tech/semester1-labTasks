#include <iostream>
using namespace std;

int main()
{
    //how much paint
    int height = 6;
    int length = 100;
    int coverage = 340;
    int coats = 2;

    int area = height * length;
    int totalArea = area * coats;

    float gallons = (float)totalArea / coverage;

    cout << "Total Area = " << totalArea << " sq ft" << endl;
    cout << "Gallons Required = " << gallons;

    return 0;
}