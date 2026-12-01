#include <iostream>
#include <string>
using namespace std;

int main()
{
    //personal calculation
    string name;
    int age;
    char initial;
    double weight, weightInPounds;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your initial: ";
    cin >> initial;

    cout << "Enter your weight in kg: ";
    cin >> weight;

    weightInPounds = weight * 2.20462;

    cout << "\nStudent Information" << endl;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Initial: " << initial << endl;
    cout << "Weight in kg: " << weight << endl;
    cout << "Weight in pounds: " << weightInPounds << endl;

    return 0;
}