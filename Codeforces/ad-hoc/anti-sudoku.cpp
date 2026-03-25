#include <bits/stdc++.h>

using namespace std;

int t;

int main() {

    scanf("%d", &t);
    while (t--) {

        char sudoku[9][9];
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                scanf(" %c", &sudoku[i][j]);
            }
        }

        int i = 0, j = 0;
        while (i < 9) {

            if (sudoku[i][j] < '9') sudoku[i][j] += 1;
            else sudoku[i][j] = '1';

            i++;
            j = (j + 3) % 9;
            if (j < 3) j++;
        }
        
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                printf("%c", sudoku[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}