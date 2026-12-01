#include <iostream>
using namespace std;

int main()
{
    //mini calculator
    int choice, num, fact, i, j, isPrime;

    do
    {
        cout << "\n1. Multiplication Table";
        cout << "\n2. Factorial";
        cout << "\n3. Prime Check";
        cout << "\n4. Exit";

        do
        {
            cout << "\nEnter choice (1-4): ";
            cin >> choice;
        }
        while(choice < 1 || choice > 4);

        if(choice == 1)
        {
            cout << "Enter number: ";
            cin >> num;

            for(i = 1; i <= 10; i++)
            {
                cout << num << " x " << i
                     << " = " << num * i << endl;
            }
        }

        else if(choice == 2)
        {
            cout << "Enter number: ";
            cin >> num;

            fact = 1;
            i = 1;

            while(i <= num)
            {
                fact = fact * i;
                i++;
            }

            cout << "Factorial = " << fact;
        }

        else if(choice == 3)
        {
            cout << "Enter number: ";
            cin >> num;

            isPrime = 1;

            if(num < 2)
            {
                isPrime = 0;
            }

            for(j = 2; j <= num / 2; j++)
            {
                if(num % j == 0)
                {
                    isPrime = 0;
                }
            }

            if(isPrime == 1)
            {
                cout << "Prime";
            }
            else
            {
                cout << "Not Prime";
            }
        }

    }
    while(choice != 4);

    cout << "\nProgram ended";

    return 0;
}