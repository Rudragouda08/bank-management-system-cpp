#include <iostream>
using namespace std;

class BankAccount {
public:
    int accountNo;
    string name;
    string phone;
    float balance;
};

BankAccount b;
bool accountCreated = false;

void createAccount();
void deposit();
void withdraw();
void checkBalance();
void displayAccount();

int main() {
    int choice;

    do {
        cout << "\n\n===== Bank Management System =====";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Check Balance";
        cout << "\n5. Display Account";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                createAccount();
                break;
            case 2:
                deposit();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                checkBalance();
                break;
            case 5:
                displayAccount();
                break;
            case 6:
                cout << "\nExiting Program...";
                break;
            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 6);

    return 0;
}

void createAccount() {
    cout << "\nEnter Account Number: ";
    cin >> b.accountNo;

    cout << "Enter Name: ";
    cin >> b.name;

    cout << "Enter Phone Number: ";
    cin >> b.phone;

    cout << "Enter Initial Balance: ";
    cin >> b.balance;

    accountCreated = true;

    cout << "\nAccount Created Successfully!";
}

void deposit() {
    float amount;

    if (!accountCreated) {
        cout << "\nNo account created yet!";
        return;
    }

    cout << "\nEnter amount to deposit: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "\nInvalid Amount!";
        return;
    }

    b.balance += amount;

    cout << "\nDeposit Successful!";
    cout << "\nUpdated Balance: " << b.balance;
}

void withdraw() {
    float amount;

    if (!accountCreated) {
        cout << "\nNo account created yet!";
        return;
    }

    cout << "\nEnter amount to withdraw: ";
    cin >> amount;

    if (amount > b.balance) {
        cout << "\nInsufficient Balance!";
        return;
    }

    b.balance -= amount;

    cout << "\nWithdrawal Successful!";
    cout << "\nRemaining Balance: " << b.balance;
}

void checkBalance() {
    if (!accountCreated) {
        cout << "\nNo account created yet!";
        return;
    }

    cout << "\nCurrent Balance: " << b.balance;
}

void displayAccount() {
    if (!accountCreated) {
        cout << "\nNo account created yet!";
        return;
    }

    cout << "\n\n===== Account Details =====";
    cout << "\nAccount Number: " << b.accountNo;
    cout << "\nName: " << b.name;
    cout << "\nPhone: " << b.phone;
    cout << "\nBalance: " << b.balance;
}