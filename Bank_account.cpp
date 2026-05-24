#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount() {
        balance = 500;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Successfully deposited: " << amount << endl;
        } 
		else{
            cout << "Invalid deposit amount!" << endl;
        }
    }
    double getBalance() {
        return balance;
    }
};
int main() {
    BankAccount myAccount;

    myAccount.deposit(400);
    cout << "---------------------------" << endl;
    cout << "Current Account Balance: " << myAccount.getBalance() << endl;
    return 0;
}