#include <iostream>
using namespace std;

int main() {
    //calculate averages and grades
    int N, marks;
    int total = 0;
    int count = 0;
    int passed = 0;
    int failed = 0;
    double average;

    cout << "Enter number of students: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Enter marks for student " << i << ": ";
        cin >> marks;

        if (marks < 0 || marks > 100) {
            cout << "Invalid Marks! Skipped from average\n";
            continue;
        }

        total = total + marks;
        count++;

        if (marks >= 90) {
            cout << "Grade: A\n";
        }
        else if (marks >= 80) {
            cout << "Grade: B\n";
        }
        else if (marks >= 70) {
            cout << "Grade: C\n";
        }
        else if (marks >= 60) {
            cout << "Grade: D\n";
        }
        else {
            cout << "Grade: F\n";
        }

        if (marks >= 60) {
            passed++;
        }
        else {
            failed++;
        }
    }

    if (count > 0) {
        average = static_cast<double>(total) / count;
        cout << "Class Average: " << average << endl;
    }
    else {
        cout << "No valid marks entered.\n";
    }

    cout << "Total Passed: " << passed << endl;
    cout << "Total Failed: " << failed << endl;

    return 0;
}