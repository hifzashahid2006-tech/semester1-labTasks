#include <iostream>
#include <iomanip>
using namespace std;
//overloading diff data types
// Integer version
double calculateDiscount(int price, int percentage)
{
    return (price * percentage) / 100.0;
}

// Double version
double calculateDiscount(double price, double percentage)
{
    return (price * percentage) / 100.0;
}

int main()
{
    cout << fixed << setprecision(2);

    int price1 = 1000;
    int percentage1 = 10;

    double price2 = 1500.50;
    double percentage2 = 15.5;

    cout << "Integer discount = "
         << calculateDiscount(price1, percentage1) << endl;

    cout << "Double discount = "
         << calculateDiscount(price2, percentage2) << endl;

    return 0;
}