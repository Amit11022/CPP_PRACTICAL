#include <iostream>                 
using namespace std;                

class BankAccount {
private:
    int accountNumber;              // Private: cannot be accessed directly
    double balance;                 // Private: protects account balance
    string ownerName;               // Private: protects owner details

public:
    BankAccount(int accNo, string name, double bal) { // Public constructor
        accountNumber = accNo;        // Initialize account number
        ownerName = name;             // Initialize owner name
        balance = bal;                // Initialize balance
    }

    void credit(double amount) {      // Public function to deposit money
        balance += amount;            // Increase balance
    }

    void debit(double amount) {       // Public function to withdraw money
        if (amount <= balance)        // Check if balance is sufficient
            balance -= amount;        // Decrease balance
        else
            cout << "Insufficient Balance" << endl; // Error message
    }

    void displayBalance() {           // Public function to display balance
        cout << "Account Holder: " << ownerName << endl; // Display owner name
        cout << "Balance: " << balance << endl;          // Display balance
    }
};

int main() {

    BankAccount acc(101, "Rahul", 5000); // Object creation

    acc.credit(2000);                  // Access balance via credit()
    acc.debit(1500);                   // Access balance via debit()
    acc.displayBalance();              // Display balance using public function
}


//  OUTPUT

//  Account Holder: Rahul
//  Balance: 5500

