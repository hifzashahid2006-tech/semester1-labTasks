#include <iostream>
using namespace std;

int main() 
//menu choice menu
//using switch statements and loops
{
    int choice, quantity, price, subtotal;
    int total = 0;
    string item;

    while (true) 
    {
        cout << "\n1. Burger (Rs. 250)";
        cout << "\n2. Pizza Slice (Rs. 300)";
        cout << "\n3. Sandwich (Rs. 180)";
        cout << "\n4. Coffee (Rs. 120)";
        cout << "\n0. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 0) 
        {
            break;
        }

        switch (choice) 
        {
            case 1:
                item = "Burger";
                price = 250;
                break;
            case 2:
                item = "Pizza Slice";
                price = 300;
                break;
            case 3:
                item = "Sandwich";
                price = 180;
                break;
            case 4:
                item = "Coffee";
                price = 120;
                break;
            default:
                cout << "Invalid Menu Item Selected!";
                continue;
        }

        cout << "Enter quantity: ";
        cin >> quantity;

        if (quantity <= 0) 
        {

            cout << "Invalid quantity!";
            continue;
        }

        subtotal = price * quantity;
        total = total + subtotal;

        cout << quantity << " x " << item
             << " = Rs. " << subtotal;
    }

    cout << "\nGrand Total = Rs. " << total;

    return 0;
}