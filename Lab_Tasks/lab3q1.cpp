#include <iostream>
using namespace std;

int main()
{
    //pounds to kilogram
    double pounds, stones, kilograms;

    cout << "Enter weight in pounds: ";
    cin >> pounds;

    stones = pounds / 14;
    kilograms = stones * 6.35;

    cout << "Weight in stones: " << stones << endl;
    cout << "Weight in kilograms: " << kilograms << endl;

    return 0;
}