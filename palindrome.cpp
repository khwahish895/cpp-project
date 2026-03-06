#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

// Function to check number palindrome
bool isNumberPalindrome(int num) {
    int original = num, reversed = 0, digit;
    while (num > 0) {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    return original == reversed;
}

// Function to check string palindrome
bool isStringPalindrome(string str) {
    // Convert to lowercase
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    // Remove spaces
    str.erase(remove(str.begin(), str.end(), ' '), str.end());

    string reversed = str;
    reverse(reversed.begin(), reversed.end());
    return str == reversed;
}

int main() {
    int choice;
    cout << "--- Palindrome Checker ---\n";
    cout << "1. Number\n2. String\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        int num;
        cout << "Enter a number: ";
        cin >> num;
        if (isNumberPalindrome(num))
            cout << num << " is a palindrome.\n";
        else
            cout << num << " is not a palindrome.\n";
    } 
    else if (choice == 2) {
        string str;
        cin.ignore(); // clear input buffer
        cout << "Enter a string: ";
        getline(cin, str);
        if (isStringPalindrome(str))
            cout << "\"" << str << "\" is a palindrome.\n";
        else
            cout << "\"" << str << "\" is not a palindrome.\n";
    } 
    else {
        cout << "Invalid choice!\n";
    }

    return 0;
}
