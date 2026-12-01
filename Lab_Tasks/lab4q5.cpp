#include <iostream>
using namespace std;

int main()
{
    int marks;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Enter marks of student " << i << ": ";
        cin >> marks;

        if (marks >= 90)
        {
            cout << "Grade A" << endl;
        }
        else if (marks >= 80)
        {
            cout << "Grade B" << endl;
        }
        else if (marks >= 70)
        {
            cout << "Grade C" << endl;
        }
        else if (marks >= 60)
        {
            cout << "Grade D" << endl;
        }
        else
        {
            cout << "Grade F" << endl;
        }
    }

    return 0;
}