#include <stdio.h>

int formation[2010][2010];

int main(void) {
    int m = 0, n = 0;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < 2010; i++) {
        for (int j = 0; j < 2010; j++) {
            formation[i][j] = 0;
        }
    }

    for (int i = 1; i <= n; i++) {
        scanf("%1d", &formation[1][i]);
    }

    for (int i = 2; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (formation[i - 1][j - 1] + formation[i - 1][j] + formation[i - 1][j + 1] == 3 ||
                formation[i - 1][j - 1] + formation[i - 1][j] + formation[i - 1][j + 1] == 0 ||
                (formation[i - 1][j - 1] == 1 && formation[i - 1][j] == 0 && formation[i - 1][j + 1] == 0)) {
                formation[i][j] = 0;
            } else {
                formation[i][j] = 1;
            }
            printf("%d", formation[i][j]);
        }
        printf("\n");
    }

    return 0;
}