#include <iostream>
using namespace std;

int main() {
    int choice;
    double amount, converted;

    // Fixed conversion rates
    const double INR_TO_USD = 0.012;
    const double INR_TO_EUR = 0.011;
    const double USD_TO_INR = 82.0;
    const double EUR_TO_INR = 90.0;

    do {
        cout << "\n--- Currency Converter ---\n";
        cout << "1. INR to USD\n";
        cout << "2. INR to EUR\n";
        cout << "3. USD to INR\n";
        cout << "4. EUR to INR\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >=1 && choice <=4) {
            cout << "Enter amount: ";
            cin >> amount;
        }

        switch(choice) {
            case 1:
                converted = amount * INR_TO_USD;
                cout << amount << " INR = " << converted << " USD\n";
                break;
            case 2:
                converted = amount * INR_TO_EUR;
                cout << amount << " INR = " << converted << " EUR\n";
                break;
            case 3:
                converted = amount * USD_TO_INR;
                cout << amount << " USD = " << converted << " INR\n";
                break;
            case 4:
                converted = amount * EUR_TO_INR;
                cout << amount << " EUR = " << converted << " INR\n";
                break;
            case 5:
                cout << "Exiting Currency Converter...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}
