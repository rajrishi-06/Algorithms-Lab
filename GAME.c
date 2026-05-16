// TO execute/Build this program use gcc -o GAME GAME.c
// To run this program use ./GAME  

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <termios.h>
#include <sys/ioctl.h>

void gotoxy(int col, int row) {
    printf("\033[%d;%dH", row, col);
}

void clearScreen() {
    printf("\033[2J");
}

void drawBoard(int board[4][4], int moves) {
    clearScreen();
    printf("Number of moves: %d\n", moves);
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            gotoxy(j * 4 + 1, i * 2 + 2);
            if (board[i][j] == 0) {
                printf("   ");
            } else {
                printf("%2d ", board[i][j]);
            }
        }
    }
    fflush(stdout);
}

int getkey() {
    struct termios oldt, newt;
    int ch;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
}

int isSolved(int board[4][4]) {
    int correctBoard[4][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15,  0}
    };
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (board[i][j] != correctBoard[i][j]) {
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int board[4][4] = {
        { 1,  4, 15,  7},
        { 8, 10,  2, 11},
        {14,  3,  6, 13},
        {12,  9,  5,  0}
    };
    int blankRow = 3, blankCol = 3;
    int moves = 0;
    int key;

    drawBoard(board, moves);

    while (!isSolved(board)) {
        key = getkey();
        if (key == '\033') { // Arrow keys start with an escape sequence
            getkey(); // Skip the '[' character
            switch (getkey()) {
                case 'A': // up arrow
                    if (blankRow < 3) {
                        board[blankRow][blankCol] = board[blankRow + 1][blankCol];
                        blankRow++;
                        board[blankRow][blankCol] = 0;
                        moves++;
                    }
                    break;
                case 'B': // down arrow
                    if (blankRow > 0) {
                        board[blankRow][blankCol] = board[blankRow - 1][blankCol];
                        blankRow--;
                        board[blankRow][blankCol] = 0;
                        moves++;
                    }
                    break;
                case 'D': // left arrow
                    if (blankCol < 3) {
                        board[blankRow][blankCol] = board[blankRow][blankCol + 1];
                        blankCol++;
                        board[blankRow][blankCol] = 0;
                        moves++;
                    }
                    break;
                case 'C': // right arrow
                    if (blankCol > 0) {
                        board[blankRow][blankCol] = board[blankRow][blankCol - 1];
                        blankCol--;
                        board[blankRow][blankCol] = 0;
                        moves++;
                    }
                    break;
            }
        }
        drawBoard(board, moves);
    }

    gotoxy(0, 10);
    printf("Congratulations! You solved the puzzle in %d moves.\n", moves);
    return 0;
}