#include <iostream>
using namespace std;

int main()
{
    int model;

    cout << "Enter TV model (100, 200, 300): ";
    cin >> model;

    while(model != 100 && model != 200 && model != 300)
    {
        cout << "Invalid model! Enter again: ";
        cin >> model;
    }

    switch(model)
    {
        case 300:
            cout << "Picture-in-a-picture.\n";

        case 200:
            cout << "Stereo sound.\n";

        case 100:
            cout << "Remote control.\n";
            break;
    }

    return 0;
}