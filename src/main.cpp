#include <iostream>
#include <vector>

using namespace std;

vector<vector<char>> board(3, vector<char>(3, ' '));

void printBoard() {
    cout << "  0   1   2\n";
    for (int i = 0; i < 3; i++) {
        cout << i << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << endl;
        if (i < 2) cout << " ---|---|---\n";
    }
}

bool checkWin(char player) {
    // Rows
    for (int i = 0; i < 3; i++)
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
    // Columns
    for (int j = 0; j < 3; j++)
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
            return true;
    // Diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;
    return false;
}

bool isDraw() {
    for (auto &row : board)
        for (auto &cell : row)
            if (cell == ' ')
                return false;
    return true;
}

int main() {
    char player = 'X';
    int row, col;
    cout << "Welcome to Tic Tac Toe!\n";
    while (true) {
        printBoard();
        cout << "Player " << player << ", enter row and column (0-2): ";
        cin >> row >> col;

        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ') {
            cout << "Invalid move. Try again.\n";
            continue;
        }

        board[row][col] = player;

        if (checkWin(player)) {
            printBoard();
            cout << "Player " << player << " wins!\n";
            break;
        }

        if (isDraw()) {
            printBoard();
            cout << "It's a draw!\n";
            break;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
