#include <stdio.h>

int main(void) {
    int sudoku[10][10];
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            scanf("%d", &sudoku[i][j]);
        }
        getchar();
    }

    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            for (int k = j + 1; k <= 9; k++) {
                if (sudoku[i][j] == sudoku[i][k]) {
                    printf("NO");
                    goto end;
                }
            }
            if (sudoku[i][j] > 9) {
                printf("NO");
                goto end;
            }
        }
    }

    for (int j = 1; j <= 9; j++) {
        for (int i = 1; i <= 9; i++) {
            for (int k = j + 1; k <= 9; k++) {
                if (sudoku[i][j] == sudoku[i][k]) {
                    printf("NO");
                    goto end;
                }
            }
        }
    }

    for (int i = 2; i <= 8; i += 3) {
        for (int j = 2; j <= 8; j += 3) {
            int sum = 0, product = 1;
            sum =
                sudoku[i - 1][j - 1] +
                sudoku[i - 1][j] +
                    sudoku[i - 1][j + 1] +
                        sudoku[i][j - 1] +
                            sudoku[i][j] +
                                sudoku[i][j + 1] +
                                    sudoku[i + 1][j - 1] +
                                        sudoku[i + 1][j] +
                                            sudoku[i + 1][j + 1];
            product =
                sudoku[i - 1][j - 1] *
                sudoku[i - 1][j] *
                    sudoku[i - 1][j + 1] *
                        sudoku[i][j - 1] *
                            sudoku[i][j] *
                                sudoku[i][j + 1] *
                                    sudoku[i + 1][j - 1] *
                                        sudoku[i + 1][j] *
                                            sudoku[i + 1][j + 1];
            if (sum != 45 || product != 362880) {
                printf("NO");
                goto end;
            }
        }
    }

    printf("YES");

    end:
    return 0;
}