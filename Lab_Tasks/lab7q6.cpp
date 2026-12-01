#include <iostream>
using namespace std;

int main() {
    //atm menu driven program
    double balance = 10000.0;
    double amount;
    int choice;

    while (true) {
        cout << "\n\n1. Check Balance";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Cash";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Current Balance = Rs. "
                     << balance;
                break;

            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;

                if (amount <= 0) {
                    cout << "Invalid deposit amount!";
                }
                else {
                    balance = balance + amount;
                    cout << "Deposit successful!";
                    cout << "\nNew Balance = Rs. "
                         << balance;
                }
                break;

            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;

                if (amount <= 0) {
                    cout << "Invalid withdrawal amount!";
                }
                else if (static_cast<long long>(amount) % 500 != 0
                         || amount != static_cast<long long>(amount)) {
                    cout << "Multiple of 500 required!";
                }
                else {
                    if (amount <= balance) {
                        balance = balance - amount;
                        cout << "Withdrawal successful!";
                        cout << "\nNew Balance = Rs. "
                             << balance;
                    }
                    else {
                        cout << "Insufficient balance!";
                    }
                }
                break;

            case 4:
                cout << "Thank you for banking with us!";
                return 0;

            default:
                cout << "Invalid option selected, please try again.";
        }
    }

    return 0;
}