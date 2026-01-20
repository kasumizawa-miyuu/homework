#include <stdio.h>

char board[105][105];

int main(void) {
    int R, C;
    scanf("%d %d", &R, &C);
    //R是行，C是列！别写着写着搞反了
    getchar();

    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            scanf("%c", &board[i][j]);
        }
        getchar();
    }

    int count = 0;
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C - 1; j++) {
            if (board[i][j] == '/' && board[i][j + 1] == '\\') {
                int side = 1;
                //side指边长
                for (int k = 1; k >= 0; k++) {
                    if (i + k <= R &&
                        j - k >= 1 && j + k <= C &&
                        //边界条件要判断
                        board[i + k][j - k] == '/' &&
                        board[i + k][j + 1 + k] == '\\') {
                        //右边的列不要忘记+1
                        side++;
                    } else {
                        break;
                    }
                }

                for (int k = side; k >= 1; k--) {
                    //对side递减，考虑以这个顶角出发的所有边长的正方形
                    for (int l = 1; l <= k; l++) {
                        if (i + k - 1 + l <= R &&
                            //也是要记得判断边界条件
                            board[i + k - 1 + l][j - k + l] == '\\' &&
                            board[i + k - 1 + l][j + 1 + k - l] == '/') {
                                continue;
                            } else {
                                goto fail;
                            }
                    }
                    count++;
                    fail:
                }
            }
        }
    }

    printf("%d", count);
}