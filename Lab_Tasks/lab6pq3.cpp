#include <iostream>
using namespace std;

int main()
{
    int hours;
    int pay;

    cout << "Enter working hours: ";
    cin >> hours;

    if(hours < 3)
        pay = 3 * 75;
    else
        pay = hours * 75;

    cout << "Total pay = $" << pay;

    return 0;
}