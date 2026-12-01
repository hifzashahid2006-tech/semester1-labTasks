#include <iostream>
using namespace std;
//calucator
double addition(double a, double b)
{
    return a + b;
}

double subtraction(double a, double b)
{
    return a - b;
}

double multiplication(double a, double b)
{
    return a * b;
}

double division(double a, double b)
{
    return a / b;
}

int main()
{
    int choice;
    double num1, num2, result;

    cout << "CALCULATOR" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    switch (choice)
    {
        case 1:
            result = addition(num1, num2);
            cout << "Result = " << result;
            break;

        case 2:
            result = subtraction(num1, num2);
            cout << "Result = " << result;
            break;

        case 3:
            result = multiplication(num1, num2);
            cout << "Result = " << result;
            break;

        case 4:
            if (num2 == 0)
            {
                cout << "Error! Division by zero is not allowed.";
            }
            else
            {
                result = division(num1, num2);
                cout << "Result = " << result;
            }
            break;

        default:
            cout << "Invalid Choice!";
    }

    return 0;
}