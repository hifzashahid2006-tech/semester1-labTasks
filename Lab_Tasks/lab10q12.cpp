#include <iostream>
using namespace std;
//cal using overload fun

int calculate(int a, int b)
{
    return a + b;
}

int calculate(int a, int b, char operation)
{
    return a * b;
}

double calculate(double a, double b)
{
    return a / b;
}

int main()
{
    int choice;
    int a, b;
    double x, y;

    cout << "CALCULATOR"<< endl;
    cout << "1. Addition" << endl;
    cout << "2. Multiplication" << endl;
    cout << "3. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Enter two integers: ";
            cin >> a >> b;

            cout << "Result = " << calculate(a, b);
            break;

        case 2:
            cout << "Enter two integers: ";
            cin >> a >> b;

            cout << "Result = " << calculate(a, b, 'M');
            break;

        case 3:
            cout << "Enter two numbers: ";
            cin >> x >> y;

            if (y == 0)
                cout << "Error: Division by zero!";
            else
                cout << "Result = " << calculate(x, y);

            break;

        default:
            cout << "Invalid choice!";
    }

    return 0;
}