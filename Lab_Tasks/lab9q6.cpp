#include <iostream>
using namespace std;

void checkEvenOdd()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num % 2 == 0)
    {
        cout << num << " is Even";
    }
    else
    {
        cout << num << " is Odd";
    }
}

int main()
{
    checkEvenOdd();

    return 0;
}//function even odd program