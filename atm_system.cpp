#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Account {
    string name;
    int pin;
    double balance;
};

// Function to load account
bool loadAccount(Account &acc) {
    ifstream fin("account.txt");
    if(!fin) return false;
    fin >> acc.name >> acc.pin >> acc.balance;
    fin.close();
    return true;
}

// Function to save account
void saveAccount(Account acc) {
    ofstream fout("account.txt");
    fout << acc.name << " " << acc.pin << " " << acc.balance;
    fout.close();
}

int main() {
    Account acc;
    if(!loadAccount(acc)) {
        cout << "--- Setup ATM Account ---\n";
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, acc.name);
        cout << "Set 4-digit PIN: ";
        cin >> acc.pin;
        acc.balance = 0;
        saveAccount(acc);
        cout << "Account created successfully!\n";
    }

    int enteredPin, choice;
    double amount;

    cout << "\n--- Welcome to ATM ---\n";
    cout << "Enter your PIN: ";
    cin >> enteredPin;

    if(enteredPin != acc.pin) {
        cout << "Invalid PIN! Exiting...\n";
        return 0;
    }

    do {
        cout << "\n--- ATM Menu ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Current Balance: $" << acc.balance << endl;
                break;
            case 2:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                acc.balance += amount;
                cout << "Deposit successful!\n";
                saveAccount(acc);
                break;
            case 3:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if(amount > acc.balance)
                    cout << "Insufficient balance!\n";
                else {
                    acc.balance -= amount;
                    cout << "Withdrawal successful!\n";
                    saveAccount(acc);
                }
                break;
            case 4:
                cout << "Thank you for using ATM!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}
