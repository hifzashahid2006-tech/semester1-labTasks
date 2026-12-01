#include <iostream>
using namespace std;

int main()
{
    //weekly step record
    int steps, total = 0;
    int count = 0;
    int highest = 0;
    int highestDay = 1;
    float average;

    for (int day = 1; day <= 7; day++)
    {
        do
        {
            cout << "Enter steps for day " << day << ": ";
            cin >> steps;

            if (steps < 0 || steps > 50000)
            {
                cout << "Invalid steps! Enter again." << endl;
            }

        } while (steps < 0 || steps > 50000);

        total = total + steps;

        if (steps >= 10000)
        {
            count++;
        }

        if (steps > highest)
        {
            highest = steps;
            highestDay = day;
        }
    }

    average = (float)total / 7;

    cout << "\nTotal Steps = " << total << endl;
    cout << "Daily Average = " << average << endl;
    cout << "Days reaching 10000 steps = " << count << endl;
    cout << "Highest Steps = " << highest << endl;
    cout << "Highest Steps Day = " << highestDay;

    return 0;
}