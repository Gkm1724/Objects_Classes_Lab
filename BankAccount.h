#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

class BankAccount {
public:
    BankAccount();  // Default constructor
    BankAccount(std::string accNumber, std::string accHolder, double initBalance); // Parameterized constructor

    // Getters
    std::string getAccountNumber() const;
    std::string getAccountHolderName() const;
    double getBalance() const;

    // Setter
    void setAccountHolderName(const std::string& newName);

    // Deposit & Withdraw
    bool deposit(double amount);
    bool withdraw(double amount);

private:
    std::string accountNumber;
    std::string accountHolderName;
    double balance;
};

#endif
