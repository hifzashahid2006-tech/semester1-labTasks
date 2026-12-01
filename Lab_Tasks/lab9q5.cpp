#include <iostream>
using namespace std;

int highest(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        return a;
    }
    else if (b >= a && b >= c)
    {
        return b;
    }
    else
    {
        return c;
    }
}

int main()
{
    int m1, m2, m3, result;

    cout << "Enter marks of three students: ";
    cin >> m1 >> m2 >> m3;

    result = highest(m1, m2, m3);

    cout << "Highest mark = " << result;

    return 0;
} //function program marks