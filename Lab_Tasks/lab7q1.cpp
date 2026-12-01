#include <iostream>
using namespace std;

int main()
{
    //Calculating electricity bills
    int units;
    int bill;

    cout << "Enter electricity units: ";
    cin >> units;

    if (units < 0)
    {
        cout << "Invalid Units Entered!";
    }
    else if (units <= 100)
    {
        bill = units * 15;
        cout << "Total Bill = Rs. " << bill;
    }
    else if (units <= 200)
    {
        bill = units * 22;
        cout << "Total Bill = Rs. " << bill;
    }
    else
    {
        bill = units * 30;
        cout << "Total Bill = Rs. " << bill;
    }

    return 0;
}