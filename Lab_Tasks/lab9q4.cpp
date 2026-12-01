#include <iostream>
using namespace std;

void table(int num)
{
    for (int i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    table(n);

    return 0;
}
//function program 2