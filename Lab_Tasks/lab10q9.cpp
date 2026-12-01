#include <iostream>
#include <string>
using namespace std;
//overload display record
void displayRecord(int id)
{
    cout << "Student ID: " << id << endl;
}

void displayRecord(string name)
{
    cout << "Student Name: " << name << endl;
}

void displayRecord(int id, string name)
{
    cout << "Student ID: " << id << endl;
    cout << "Student Name: " << name << endl;
}

int main()
{
    displayRecord(101);

    cout << endl;

    displayRecord("Ayesha");

    cout << endl;

    displayRecord(101, "Ayesha");

    return 0;
}