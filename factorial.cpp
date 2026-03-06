#include <iostream>
using namespace std;

// Function for factorial using recursion
unsigned long long factorialRecursion(int n) {
    if (n <= 1)
        return 1;
    else
        return n * factorialRecursion(n - 1);
}

// Function for factorial using loop
unsigned long long factorialLoop(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    int n;
    int choice;

    cout << "--- Factorial Calculator ---\n";
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Error! Factorial of negative number doesn't exist.\n";
        return 0;
    }

    cout << "Choose method:\n1. Loop\n2. Recursion\nEnter choice: ";
    cin >> choice;

    if (choice == 1)
        cout << "Factorial of " << n << " = " << factorialLoop(n) << endl;
    else if (choice == 2)
        cout << "Factorial of " << n << " = " << factorialRecursion(n) << endl;
    else
        cout << "Invalid choice!\n";

    return 0;
}
