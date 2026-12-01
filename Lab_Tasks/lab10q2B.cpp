#include <iostream>
using namespace std;
//function parametres
int increment(int visits)
{
    visits++;
    return visits;
}

void display(int visits)
{
    cout << "Visits = " << visits << endl;
}

int main()
{
    int visits = 0;

    visits = increment(visits);
    visits = increment(visits);
    visits = increment(visits);

    display(visits);

    return 0;
}