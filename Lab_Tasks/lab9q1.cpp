#include <iostream>
using namespace std;

int main()
{
    //electricity bill calculation
    int units, bill;
    int totalBill = 0;
    int count = 0;

    for (int i = 1; i <= 8; i++)
    {
        do
        {
            cout << "Enter units for room " << i << ": ";
            cin >> units;

            if (units < 0)
            {
                cout << "Invalid Units! Enter again." << endl;
            }

        } while (units < 0);

        if (units <= 100)
        {
            bill = units * 22;
        }
        else
        {
            bill = (100 * 22) + ((units - 100) * 30);
        }

        cout << "Bill of Room " << i << " = Rs. " << bill << endl;

        totalBill = totalBill + bill;

        if (bill > 3000)
        {
            count++;
        }
    }

    cout << "\nTotal Bill = Rs. " << totalBill << endl;
    cout << "Rooms with bill above Rs. 3000 = " << count;

    return 0;
}