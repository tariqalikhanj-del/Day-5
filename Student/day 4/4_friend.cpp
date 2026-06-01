#include <iostream>
using namespace std;

// Friend Function Example

class BankAccount {
private:
    double balance;

public:
    // Constructor
    BankAccount(double b) {
        balance = b;
    }

    // Friend function declaration
    friend void showBalance(BankAccount obj);
};

// Friend function definition
void showBalance(BankAccount obj) {
    cout << "Account Balance = " << obj.balance << endl;
}

int main() {

    // Creating object
    BankAccount acc1(5000);

    // Calling friend function
    showBalance(acc1);

    return 0;
}