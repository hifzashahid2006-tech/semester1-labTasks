#include <iostream>
using namespace std;

int main()
{
    int sum = 0;

    for (int i = 1; i <= 20; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << " is Even" << endl;
        }
        else
        {
            cout << i << " is Odd" << endl;
        }

        sum = sum + i;
    }

    cout << "Running Total = " << sum;

    return 0;
}