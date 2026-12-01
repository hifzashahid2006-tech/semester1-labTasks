#include <iostream>
using namespace std;
//checks positive
bool isPositive(int number)
{
    if (number > 0)
        return true;
    else
        return false;
}

int main()
{
    int number;
    int count = 0;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Enter number: ";
        cin >> number;

        if (isPositive(number))
        {
            count++;
        }
    }

    cout << "Positive numbers = " << count;

    return 0;
}