#include <iostream>
using namespace std;

int main()
{
    //class result
    int n, i, marks, total;
    float average;
    char choice;

    do
    {
        do
        {
            cout << "Enter number of subjects (1-8): ";
            cin >> n;
        }
        while (n < 1 || n > 8);

        total = 0;

        for (i = 1; i <= n; i++)
        {
            do
            {
                cout << "Marks of subject " << i << " (0-100): ";
                cin >> marks;
            }
            while (marks < 0 || marks > 100);

            total = total + marks;
        }

        average = (float)total / n;

        cout << "Total = " << total << endl;
        cout << "Average = " << average << endl;

        if (average >= 80)
        {
            cout << "Grade: A" << endl;
        }
        else if (average >= 60)
        {
            cout << "Grade: B" << endl;
        }
        else if (average >= 40)
        {
            cout << "Grade: C" << endl;
        }
        else
        {
            cout << "Grade: F" << endl;
        }

        cout << "Check another student? (y/n): ";
        cin >> choice;

    }
    while (choice == 'y' || choice == 'Y');

    cout << "Program ended";

    return 0;
}