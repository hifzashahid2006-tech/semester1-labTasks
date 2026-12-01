#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    double num3;
    cout << "Enter first integer: ";
    cin >> num1;
    cout << "Enter second integer: ";
    cin >> num2;
    cout << "Enter a decimal number: ";
    cin >> num3;

    if (num2 != 0 && num3 != 0)
    {
        cout << "Integer division: " << num1 / num2 << endl;
        cout << "Division by double: " << num1 / num3 << endl;
    }
    else
    {
        cout << "Divisor cannot be zero." << endl;
    }

    return 0;
}