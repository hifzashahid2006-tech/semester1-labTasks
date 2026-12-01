#include <iostream>
using namespace std;

char calculateGrade(float percentage)
{
    if (percentage >= 80)
    {
        return 'A';
    }
    else if (percentage >= 70)
    {
        return 'B';
    }
    else if (percentage >= 60)
    {
        return 'C';
    }
    else
    {
        return 'F';
    }
}

int main()
{
    float percentage;
    char grade;

    cout << "Enter percentage: ";
    cin >> percentage;

    grade = calculateGrade(percentage);

    cout << "Grade = " << grade;

    return 0;
}//function grade and percentage