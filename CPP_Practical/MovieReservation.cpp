#include <iostream>          
using namespace std;        

//  Movie Class
class Movie {
public:
    string title;            // Stores movie title
    string genre;            // Stores movie genre
    int releasedYear;        // Stores release year
};

//  BankAccount Class (Encapsulation)
class BankAccount {
private:
    int accountNumber;       // Account number (private)
    double balance;          // Account balance (private)
    string ownerName;        // Account holder name (private)

public:
    BankAccount(int accNo, string name, double bal) {  // Constructor
        accountNumber = accNo;                          // Initialize account number
        ownerName = name;                               // Initialize owner name
        balance = bal;                                  // Initialize balance
    }

    void credit(double amount) {    // Function to add money
        balance += amount;          // Increase balance
    }

    void debit(double amount) {     // Function to withdraw money
        if (amount <= balance)      // Check sufficient balance
            balance -= amount;      // Decrease balance
        else
            cout << "Insufficient Balance" << endl; // Error message
    }

    void display() {               
        cout << "Account Number: " << accountNumber << endl; // Print account number
        cout << "Owner Name: " << ownerName << endl;         // Print owner name
        cout << "Balance: " << balance << endl;              // Print balance
    }
};

int main() {

    Movie movies[2];                // Array of Movie objects

    movies[0].title = "Inception";  // Assign title to first movie
    movies[0].genre = "Sci-Fi";     // Assign genre to first movie
    movies[0].releasedYear = 2010;  // Assign release year

    movies[1].title = "Titanic";    // Assign title to second movie
    movies[1].genre = "Romance";    // Assign genre to second movie
    movies[1].releasedYear = 1997;  // Assign release year

    cout << "Movie Details:" << endl; // Print heading
    for (int i = 0; i < 2; i++) {    // Loop through movie array
        cout << movies[i].title << " "        // Print title
             << movies[i].genre << " "        // Print genre
             << movies[i].releasedYear << endl; // Print year
    }

    cout << endl;                   // Blank line

    BankAccount acc(101, "Rahul", 5000); // Create BankAccount object
    acc.credit(2000);               // Deposit amount
    acc.debit(1500);                // Withdraw amount
    acc.display();                  // Display final balance

}

// OUTPUT

//  Movie Details:
//  Inception Sci-Fi 2010
//  Titanic Romance 1997

//  Account Number: 101
//  Owner Name: Rahul
//  Balance: 5500

