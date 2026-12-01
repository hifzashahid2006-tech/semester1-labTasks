#include <iostream>
using namespace std;

int main()
{
    //sum of series
    int n, i = 1, j, innerSum, total = 0;

    cin >> n;

    while(i <= n)
    {
        j = 1;
        innerSum = 0;

        while(j <= i)
        {
            innerSum = innerSum + j;
            j++;
        }

        total = total + innerSum;
        i++;
    }

    cout << "Sum = " << total;

    return 0;
}