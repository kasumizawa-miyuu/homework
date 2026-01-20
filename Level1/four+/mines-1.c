#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    getchar();

    char mines[105][105];
    int in[105][105], out[105][105];
    for (int i = 0; i <= n + 1; i++) {
        for (int j = 0; j <= n + 1; j++) {
            mines[i][j] = '0';
            in[i][j] = 0;
            out[i][j] = 0;
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            scanf("%c", &mines[i][j]);
            if (mines[i][j] == 'o') {
                in[i][j] = 0;
            } else if (mines[i][j] == '*') {
                in[i][j] = 1;
            }
        }
        getchar();
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (in[i][j] == 0) {
                out[i][j] = in[i - 1][j - 1] +
                    in[i - 1][j] +
                        in[i - 1][j + 1] +
                            in[i][j - 1] +
                                in[i][j + 1] +
                                    in[i + 1][j - 1] +
                                        in[i + 1][j] +
                                            in[i + 1][j + 1];
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (in[i][j] == 1) {
                printf("*");
            } else {
                printf("%d", out[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}