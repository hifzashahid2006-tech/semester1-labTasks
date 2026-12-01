#include <iostream>
using namespace std;

int main()
{
    int score;

    cout << "Enter score: ";
    cin >> score;

    while(score < 0 || score > 100)
    {
        cout << "Invalid score! Enter again: ";
        cin >> score;
    }

    cout << "Accepted score = " << score;

    return 0;
}