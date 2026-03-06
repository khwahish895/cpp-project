#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int user, computer;
    char choice;

    srand(time(0));

    do {
        cout << "\nRock Paper Scissors Game\n";
        cout << "1. Rock\n2. Paper\n3. Scissors\n";
        cout << "Enter your choice: ";
        cin >> user;

        computer = rand() % 3 + 1;

        cout << "Computer chose: ";
        if (computer == 1) cout << "Rock\n";
        else if (computer == 2) cout << "Paper\n";
        else cout << "Scissors\n";

        if (user == computer)
            cout << "It's a Draw!\n";
        else if ((user == 1 && computer == 3) ||
                 (user == 2 && computer == 1) ||
                 (user == 3 && computer == 2))
            cout << "You Win!\n";
        else
            cout << "Computer Wins!\n";

        cout << "Play again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
