#include <iostream>
using namespace std;

int main() 
{
    //gpa calculation and scholarship
    float gpa;
    double income;
    char warning;

    cout << "Enter GPA: ";
    cin >> gpa;

    cout << "Enter annual family income: ";
    cin >> income;

    cout << "Disciplinary warning (Y/N): ";
    cin >> warning;

    if (warning == 'N' || warning == 'n') {

        if (gpa >= 3.5) {
            if (income <= 600000) {
                cout << "100% Merit-Need Scholarship";
            }
            else {
                cout << "50% Merit Scholarship";
            }
        }
        else if (gpa >= 3.0 && gpa < 3.5) {
            if (income <= 400000) {
                cout << "Interest-Free Student Loan";
            }
            else {
                cout << "Standard Fee Scheme Applicable";
            }
        }
        else {
            cout << "Academic Criteria Not Met";
        }

    }
    else if (warning == 'Y' || warning == 'y') {
        cout << "Not Eligible due to disciplinary record.";
    }
    else {
        cout << "Invalid disciplinary warning entered.";
    }

    return 0;
}