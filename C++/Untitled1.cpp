#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string ownerName;
    double balance;

public:
    // Constructor
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        ownerName = name;
        balance = bal;
    }

    // Functions to access balance safely
    void setBalance(double newBalance) {
        balance = newBalance;
    }

    double getBalance() {
        return balance;
    }

    void display() {
        cout << "Account No: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Balance   : " << balance << endl;
    }
};

// Deposit function OUTSIDE class
void deposit(BankAccount &acc, double amount) {
    double newBalance = acc.getBalance() + amount;
    acc.setBalance(newBalance);
    cout << "Deposited " << amount << ". New Balance = " << acc.getBalance() << endl;
}

// Withdraw function OUTSIDE class
void withdraw(BankAccount &acc, double amount) {
    if (amount > acc.getBalance()) {
        cout << "Not enough balance!" << endl;
    } else {
        double newBalance = acc.getBalance() - amount;
        acc.setBalance(newBalance);
        cout << "Withdrew " << amount << ". New Balance = " << acc.getBalance() << endl;
    }
}

int main() {
    // Create an account
    BankAccount acc1(101, "Alice", 1000);

    acc1.display();           // Show account info
    deposit(acc1, 500);       // Call deposit (outside class)
    withdraw(acc1, 300);      // Call withdraw (outside class)
    acc1.display();           // Show final account info

    return 0;
}

