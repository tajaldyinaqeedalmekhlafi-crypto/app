#include <iostream>
using namespace std;

const int SIZE = 3;
char board[SIZE][SIZE]; // مصفوفة 3x3

// دالة لتهيئة اللوحة
void initializeBoard() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            board[i][j] = '-'; // فارغ
}

// دالة لطباعة اللوحة
void printBoard() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

// دالة للتحقق من الفوز
bool checkWin(char player) {
    // الصفوف
    for (int i = 0; i < SIZE; i++)
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;

    // الأعمدة
    for (int j = 0; j < SIZE; j++)
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
            return true;

    // القطرين
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;

    return false;
}

// دالة للتحقق من التعادل
bool checkDraw() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (board[i][j] == '-') return false;
    return true;
}

int main() {
    initializeBoard();
    char player = 'X';
    int row, col;

    while (true) {
        cout<<"\t\tمرحبا بك في لعبة X-O \n\n";
        printBoard();
        cout << "Player " << player << " enter row and column (0-2): ";
        cin >> row >> col;

        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE || board[row][col] != '-') {
            cout << "Invalid move, try again.\n";
            continue;
        }

        board[row][col] = player;

    if (checkWin(player)) {
       printBoard();
       cout << "Player " << player << " wins!\n";
            break;
        }

        if (checkDraw()) {
            printBoard();
            cout << "It's a draw!\n";
            break;
        }

        // تبديل اللاعب
        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
