#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// scenario based challenge
void confirmation()
{
    char choice;

    do
    {
        cout << "\nConfirm Booking? (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y')
        {
            cout << "Booking confirmed";
        }
        else if (choice == 'N' || choice == 'n')
        {
            cout << "Booking canceled";
        }
        else
        {
            cout << "Invalid choice! Enter Y or N.";
        }

    } while (choice != 'Y' && choice != 'y' &&
             choice != 'N' && choice != 'n');
}

int main()
{
    string name;
    double weight, rate, deliveryCharge;
    double surcharge, packingFee, total;
    int zone;
    char type;

    // Company 
    cout << " FAST COURIER SERVICE" << endl;

    cout << "\nDestination Zones and Rates" << endl;
    cout << "Zone 1 - Same City: Rs. 100 per kg" << endl;
    cout << "Zone 2 - Within Punjab: Rs. 180 per kg" << endl;
    cout << "Zone 3 - Other Provinces: Rs. 250 per kg" << endl;

    
    cout << "\nEnter sender name: ";
    getline(cin, name);

    
    do
    {
        cout << "Enter parcel weight (0.1 - 30 kg): ";
        cin >> weight;

        if (weight < 0.1 || weight > 30)
        {
            cout << "Invalid weight! Enter again." << endl;
        }

    } while (weight < 0.1 || weight > 30);

    
    do
    {
        cout << "Enter destination zone (1-3): ";
        cin >> zone;

        if (zone < 1 || zone > 3)
        {
            cout << "Invalid zone! Enter again." << endl;
        }

    } while (zone < 1 || zone > 3);

    
    do
    {
        cout << "Enter delivery type (N/E): ";
        cin >> type;

        if (type != 'N' && type != 'n' &&
            type != 'E' && type != 'e')
        {
            cout << "Invalid delivery type! Enter again." << endl;
        }

    } while (type != 'N' && type != 'n' &&
             type != 'E' && type != 'e');

    
    if (zone == 1)
    {
        rate = 100;
    }
    else if (zone == 2)
    {
        rate = 180;
    }
    else
    {
        rate = 250;
    }

    
    deliveryCharge = weight * rate;

    // Calculate express surcharge
    if (type == 'E' || type == 'e')
    {
        surcharge = deliveryCharge * 0.30;
    }
    else
    {
        surcharge = 0;
    }

    
    if (weight <= 5)
    {
        packingFee = 50;
    }
    else
    {
        packingFee = 100;
    }

    total = deliveryCharge + surcharge + packingFee;

    
    cout << fixed << setprecision(2);

    cout << "\n COURIER RECEIPT " << endl;

    cout << "Sender Name: " << name << endl;
    cout << "Parcel Weight: " << weight << " kg" << endl;
    cout << "Destination Zone: " << zone << endl;

    if (type == 'N' || type == 'n')
    {
        cout << "Delivery Type: Normal" << endl;
    }
    else
    {
        cout << "Delivery Type: Express" << endl;
    }

    cout << "Delivery Charge: Rs. " << deliveryCharge << endl;
    cout << "Express Surcharge: Rs. " << surcharge << endl;
    cout << "Packing Fee: Rs. " << packingFee << endl;
    cout << "Total: Rs. " << total << endl;


    confirmation();

    return 0;
}