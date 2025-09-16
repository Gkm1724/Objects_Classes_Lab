#include <iostream>
#include <vector>
#include <limits>
#include "BankAccount.h"
using namespace std;

void printMenu() {
    cout << "\n--- Bank Account Management ---\n";
    cout << "1. Add New Account\n";
    cout << "2. View All Accounts\n";
    cout << "3. Deposit\n";
    cout << "4. Withdraw\n";
    cout << "5. Exit\n";
    cout << "Choose an option: ";
}

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    vector<BankAccount> accounts;
    int choice;

    do {
        printMenu();
        cin >> choice;
        clearInput();

        if (choice == 1) {
            string accNum, accName;
            double initBalance;

            cout << "Enter Account Number: ";
            getline(cin, accNum);

            cout << "Enter Account Holder Name: ";
            getline(cin, accName);

            cout << "Enter Initial Balance: ";
            cin >> initBalance;

            if (initBalance < 0) {
                cout << "Invalid balance. Must be non-negative.\n";
                continue;
            }

            BankAccount newAccount(accNum, accName, initBalance);
            accounts.push_back(newAccount);
            cout << "Account added successfully!\n";

        } else if (choice == 2) {
            if (accounts.empty()) {
                cout << "No accounts found.\n";
            } else {
                for (const BankAccount& acc : accounts) {
                    cout << "\nAccount Number: " << acc.getAccountNumber()
                         << "\nAccount Holder: " << acc.getAccountHolderName()
                         << "\nBalance: $" << acc.getBalance() << "\n";
                }
            }

        } else if (choice == 3) {
            string accNum;
            double amount;
            cout << "Enter Account Number to deposit into: ";
            getline(cin, accNum);

            bool found = false;
            for (BankAccount& acc : accounts) {
                if (acc.getAccountNumber() == accNum) {
                    cout << "Enter amount to deposit: ";
                    cin >> amount;
                    if (acc.deposit(amount)) {
                        cout << "Deposit successful.\n";
                    } else {
                        cout << "Invalid deposit amount.\n";
                    }
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Account not found.\n";
            }

        } else if (choice == 4) {
            string accNum;
            double amount;
            cout << "Enter Account Number to withdraw from: ";
            getline(cin, accNum);

            bool found = false;
            for (BankAccount& acc : accounts) {
                if (acc.getAccountNumber() == accNum) {
                    cout << "Enter amount to withdraw: ";
                    cin >> amount;
                    if (acc.withdraw(amount)) {
                        cout << "Withdrawal successful.\n";
                    } else {
                        cout << "Invalid or insufficient funds.\n";
                    }
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Account not found.\n";
            }

        } else if (choice != 5) {
            cout << "Invalid option. Try again.\n";
        }

    } while (choice != 5);

    cout << "Exiting program.\n";
    return 0;
}
