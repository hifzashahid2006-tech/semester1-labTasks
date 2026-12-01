#include <iostream>
using namespace std;

int main()
{
    //prime numbers
    int N, num, divisor, isPrime;

    cout << "Enter a number: ";
    cin >> N;

    num = 2;

    while (num <= N)
    {
        isPrime = 1;
        divisor = 2;

        while (divisor <= (num / 2))
        {
            if (num % divisor == 0)
            {
                isPrime = 0;
            }

            divisor++;
        }

        if (isPrime == 1)
        {
            cout << num << " ";
        }

        num++;
    }

    return 0;
}