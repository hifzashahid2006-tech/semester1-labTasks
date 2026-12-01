#include <iostream>
using namespace std;
//global variable
int visits = 0; 

void increment()
{
    visits++;
}

void display()
{
    cout << "Visits = " << visits << endl;
}

int main()
{
    increment();
    increment();
    increment();

    display();

    return 0;
}