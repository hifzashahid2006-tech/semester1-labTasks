#include <iostream>
using namespace std;

bool isValidMarks(int marks)
{
    if (marks >= 0 && marks <= 100)
        return true;
    else
        return false;
}
//valid marks checking
int main()
{
    int marks;

    cout << "Enter marks: ";
    cin >> marks;

    if (isValidMarks(marks))
        cout << "Valid marks";
    else
        cout << "Invalid marks";

    return 0;
}