#include <iostream>
using namespace std;
//course fees function
const int REGISTRATION_FEE = 500;

int calculateTotal(int courseFee)
{
    int total;

    total = courseFee + REGISTRATION_FEE;

    return total;
}

int main()
{
    int courseFee, result;

    cout << "Enter course fee: ";
    cin >> courseFee;

    result = calculateTotal(courseFee);

    cout << "Total payable = Rs. " << result;

    return 0;
}