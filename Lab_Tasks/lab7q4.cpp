#include <iostream>
using namespace std;

int main() {
    //pin authentication
    const int correctPIN = 4321;
    int pin;
    int attempts = 0;
    bool isAuthenticated = false;

    while (attempts < 3) {
        cout << "Enter PIN: ";
        cin >> pin;

        attempts++;

        if (pin == correctPIN) {
            isAuthenticated = true;
            break;
        }
        else {
            cout << "Incorrect PIN!\n";
        }
    }

    if (isAuthenticated == false) {
        cout << "Card Blocked! Contact Admin";
    }
    else {
        int token, digit;
        int reversed = 0;

        cout << "Enter account secret code: ";
        cin >> token;

        while (token > 0) {
            digit = token % 10;
            reversed = reversed * 10 + digit;
            token = token / 10;
        }

        cout << "Reversed: " << reversed;
    }

    return 0;
}