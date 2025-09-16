#include "BankAccount.h"

BankAccount::BankAccount() {
    accountNumber = "";
    accountHolderName = "";
    balance = 0.0;
}

BankAccount::BankAccount(std::string accNumber, std::string accHolder, double initBalance) {
    accountNumber = accNumber;
    accountHolderName = accHolder;
    balance = initBalance;
}

std::string BankAccount::getAccountNumber() const {
    return accountNumber;
}

std::string BankAccount::getAccountHolderName() const {
    return accountHolderName;
}

double BankAccount::getBalance() const {
    return balance;
}

void BankAccount::setAccountHolderName(const std::string& newName) {
    accountHolderName = newName;
}

bool BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        return true;
    }
    return false;
}

bool BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        return true;
    }
    return false;
}
