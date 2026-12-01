#include <iostream>
using namespace std;
//local variable function
void displayMessage()
{
    cout << "Welcome to Programming!" << endl;
}

void calculateTotal()
{
    int total = 5000;

    cout << "Total = " << total << endl;
}

int main()
{
    displayMessage();

    calculateTotal();


    return 0;
}