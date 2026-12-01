#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    double result;
    cout << "Enter first integer: ";
    cin >> num1;
    cout << "Enter second integer: ";
    cin >> num2;

    if (num2 != 0)
    {
        result = static_cast<double>(num1) / num2;

        cout << "Division result: " << result << endl;
    }
    else
    {
        cout << "Cannot divide by zero." << endl;
    }

    return 0;
}