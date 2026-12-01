#include <iostream>
using namespace std;

int main()
{
    //palindrome numbers in a range
    int num, temp, digit, reverse;

    for(num = 100; num <= 200; num++)
    {
        temp = num;
        reverse = 0;

        while(temp > 0)
        {
            digit = temp % 10;
            reverse = reverse * 10 + digit;
            temp = temp / 10;
        }

        if(num == reverse)
        {
            cout << num << " ";
        }
    }

    return 0;
}