# BankAccount Class

A C++ class for managing bank accounts with basic deposit and withdrawal operations.

## Data Dictionary

| Attribute           | Data Type     | Description                          |
|---------------------|---------------|--------------------------------------|
| `accountNumber`     | `std::string` | Unique identifier for the account.   |
| `accountHolderName` | `std::string` | Name of the account holder.          |
| `balance`           | `double`      | Current balance in the account.      |

## Methods List

| Method Signature                                               | Return Type   | Description                               |
|----------------------------------------------------------------|---------------|-------------------------------------------|
| `BankAccount()`                                                | (Constructor) | Default constructor.                      |
| `BankAccount(string accNumber, string accHolder, double bal)`  | (Constructor) | Parameterized constructor.                |
| `getAccountNumber() const`                                     | `string`      | Returns account number.                   |
| `getAccountHolderName() const`                                 | `string`      | Returns account holder name.              |
| `getBalance() const`                                           | `double`      | Returns current balance.                  |
| `setAccountHolderName(string newName)`                         | `void`        | Updates the account holder's name.        |
| `deposit(double amount)`                                       | `bool`        | Adds amount to balance (if > 0).          |
| `withdraw(double amount)`                                      | `bool`        | Deducts amount if sufficient balance.     |
