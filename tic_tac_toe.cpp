#include <iostream>
using namespace std;

char board[3][3];

// Function to initialize the board
void initBoard() {
    char count = '1';
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            board[i][j] = count++;
}

// Function to display board
void displayBoard() {
    cout << "\n";
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            cout << " " << board[i][j];
            if(j<2) cout << " |";
        }
        cout << "\n";
        if(i<2) cout << "---|---|---\n";
    }
    cout << "\n";
}

// Function to check winner
char checkWinner() {
    // Rows & Columns
    for(int i=0;i<3;i++) {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return board[i][0];
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i])
            return board[0][i];
    }
    // Diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
        return board[0][0];
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
        return board[0][2];
    return ' ';
}

int main() {
    int player = 1, choice;
    char mark;
    char winner = ' ';
    char playAgain;

    do {
        initBoard();
        winner = ' ';
        player = 1;

        do {
            displayBoard();
            player = (player % 2) ? 1 : 2;
            mark = (player == 1) ? 'X' : 'O';

            cout << "Player " << player << ", enter a number (1-9): ";
            cin >> choice;

            // Map choice to board
            int row = (choice-1)/3;
            int col = (choice-1)%3;

            if(board[row][col] != 'X' && board[row][col] != 'O')
                board[row][col] = mark;
            else {
                cout << "Invalid move! Try again.\n";
                player--; // repeat turn
            }

            winner = checkWinner();
            player++;

        } while(winner==' ' && (board[0][0]=='1' || board[0][1]=='2' || board[0][2]=='3' || board[1][0]=='4' || board[1][1]=='5' || board[1][2]=='6' || board[2][0]=='7' || board[2][1]=='8' || board[2][2]=='9'));

        displayBoard();
        if(winner != ' ')
            cout << "Player " << ((winner=='X')?1:2) << " wins!\n";
        else
            cout << "It's a draw!\n";

        cout << "Play again? (y/n): ";
        cin >> playAgain;

    } while(playAgain=='y' || playAgain=='Y');

    return 0;
}
