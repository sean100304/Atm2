#include <iostream>
using namespace std;

int main() {
    int choice;
    double balance = 7254.50, amount;

    cout << " ATM MENU " << endl;
    cout << "1. Check Balance" << endl;
    cout << "2. Deposit" << endl;
    cout << "3. Withdraw" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Your current balance is: " << balance << endl;
            break;

        case 2:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            balance += amount;
            cout << "New balance is: " << balance << endl;
            break;

        case 3:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (amount <= balance) {
                balance -= amount;
                cout << "Please take your cash." << endl;
                cout << "Remaining balance is: " << balance << endl;
            } else {
                cout << "Insufficient balance." << endl;
            }
            break;

        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}