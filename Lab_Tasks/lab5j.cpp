#include <iostream>
using namespace std;

int main()
{
    int choice;
    double marks;
    bool isValid;

    cout << " STUDENT GRADING SYSTEM " << endl;
    cout << "1. Calculate Grade" << endl;
    cout << "2. Exit" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "Enter student marks (0-100): ";
        cin >> marks;

        isValid = (marks >= 0 && marks <= 100);

        if (isValid)
        {
            if (marks >= 90)
            {
                cout << "Grade: A+" << endl;
            }
            else if (marks >= 80)
            {
                cout << "Grade: A" << endl;
            }
            else if (marks >= 70)
            {
                cout << "Grade: B" << endl;
            }
            else if (marks >= 60)
            {
                cout << "Grade: C" << endl;
            }
            else if (marks >= 50)
            {
                cout << "Grade: D" << endl;
            }
            else
            {
                cout << "Grade: F" << endl;
            }
        }
        else if (marks < 0 || marks > 100)
        {
            cout << "Invalid marks! Enter marks between 0 and 100." << endl;
        }
    }
    else if (choice == 2)
    {
        cout << "Program exited." << endl;
    }
    else
    {
        cout << "Invalid menu choice." << endl;
    }

    return 0;
}