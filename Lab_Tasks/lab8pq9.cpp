#include <iostream>
using namespace std;

int main()
{
    //star diamond
    int n;
    cin >> n;

    int mid = n / 2 + 1;

    for(int i = 1; i <= mid; i++)
    {
        for(int s = 1; s <= mid - i; s++)
        {
            cout << " ";
        }

        for(int j = 1; j <= 2 * i - 1; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    for(int i = mid - 1; i >= 1; i--)
    {
        for(int s = 1; s <= mid - i; s++)
        {
            cout << " ";
        }

        for(int j = 1; j <= 2 * i - 1; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}