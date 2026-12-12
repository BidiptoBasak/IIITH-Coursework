#include <stdio.h>

char board[8][9];
int usedCol[8], usedDiag1[15], usedDiag2[15];
int ways = 0;

void search(int row) {
    if (row == 8) {
        ways++;
        return;
    }

    for (int col = 0; col < 8; col++) {
        int d1 = row + col;
        int d2 = row - col + 7;

        if (board[row][col] == '*' || usedCol[col] || usedDiag1[d1] || usedDiag2[d2]) {
            continue;
        }

        usedCol[col] = usedDiag1[d1] = usedDiag2[d2] = 1;
        search(row + 1);
        usedCol[col] = usedDiag1[d1] = usedDiag2[d2] = 0;
    }
}

int main(void) {
    for (int row = 0; row < 8; row++) {
        scanf("%8s", board[row]);
    }

    search(0);
    printf("%d\n", ways);
    return 0;
}