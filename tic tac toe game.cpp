#include <iostream>
using namespace std;

void printBoard(char board[]) {
    cout << "\t\t Tic Tac Toe Game\n";
    cout << "\t\t_________________\n";
    for (int row = 0; row < 3; row++) {
        cout << "\t\t     |      |    \n";
        cout << "\t\t  " << board[row*3] << "  |  " 
             << board[row*3+1] << "  |  " 
             << board[row*3+2] << " \n";
        cout << "\t\t_____|______|____\n";
    }
    cout << endl;
}

bool checkWinner(char board[], char player) {
    // Rows
    for (int i = 0; i < 9; i += 3) {
        if (board[i] == player && board[i+1] == player && board[i+2] == player)
            return true;
    }
    // Columns
    for (int i = 0; i < 3; i++) {
        if (board[i] == player && board[i+3] == player && board[i+6] == player)
            return true;
    }
    // Diagonals
    if (board[0] == player && board[4] == player && board[8] == player) return true;
    if (board[2] == player && board[4] == player && board[6] == player) return true;

    return false;
}

int main() {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';
    int position;

    printBoard(board);

    for (int turn = 0; turn < 9; turn++) {
        cout << "Player " << player << ", choose a position: ";
        cin >> position;

        if (position < 1 || position > 9 || board[position-1] == 'X' || board[position-1] == 'O') {
            cout << "Invalid move. Try again.\n";
            turn--; // retry same turn
            continue;
        }

        board[position-1] = player;
        printBoard(board);

        if (checkWinner(board, player)) {
            cout << "Player " << player << " wins!\n";
            return 0; // end game immediately
        }

        // Switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    cout << "It's a draw!\n";
    return 0;
}
