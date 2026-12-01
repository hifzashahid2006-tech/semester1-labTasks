#include <iostream>
using namespace std;
//overload max
// Max of two numbers
int findMaximum(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

// Max of three numbers
int findMaximum(int a, int b, int c)
{
    int max = a;

    if (b > max)
        max = b;

    if (c > max)
        max = c;

    return max;
}

int main()
{
    cout << "Maximum of two numbers = "
         << findMaximum(12, 25) << endl;

    cout << "Maximum of three numbers = "
         << findMaximum(12, 25, 18) << endl;

    return 0;
}