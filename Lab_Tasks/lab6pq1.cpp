#include <iostream>
using namespace std;

int main()
{
    int marks;
    string result;

    cout << "Enter marks: ";
    cin >> marks;

    result = (marks >= 50) ? "Pass" : "Fail";

    cout << result;

    return 0;
}