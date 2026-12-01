#include <iostream>
using namespace std;

int main()
{
    //factorials from 1to n
    int n, fact, j;

    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        fact = 1;
        j = 1;

        while(j <= i)
        {
            fact = fact * j;
            j++;
        }

        cout << i << "! = " << fact << endl;
    }

    return 0;
}