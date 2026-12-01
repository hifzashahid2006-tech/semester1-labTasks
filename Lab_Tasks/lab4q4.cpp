#include <iostream>
using namespace std;

int main()
{
    for (int i = -5; i <= 5; i++)
    {
        if (i > 0)
        {
            cout << i << " is Positive" << endl;
        }
        else if (i < 0)
        {
            cout << i << " is Negative" << endl;
        }
        else
        {
            cout << "Zero" << endl;
        }
    }

    return 0;
}