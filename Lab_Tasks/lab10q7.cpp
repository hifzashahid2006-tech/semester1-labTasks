#include <iostream>
using namespace std;
//student marks record
void addBonusByValue(int marks)
{
    marks = marks + 5;
}

void addBonusByReference(int &marks)
{
    marks = marks + 5;
}

int main()
{
    int marks1 = 70;
    int marks2 = 70;

    addBonusByValue(marks1);
    addBonusByReference(marks2);

    cout << "Marks after pass by value: " << marks1 << endl;
    cout << "Marks after pass by reference: " << marks2 << endl;

    return 0;
}