#include <stdio.h>

char map[55][55];
int trace[2505][3];

int main(void) {
    int n, m, x0, y0;
    scanf("%d %d %d %d", &n, &m, &x0, &y0);

    // for (int i = 1; i <= n; i++) {
    //     scanf("%s", map[i]);
    // }
    // for (int i = 1; i <= m; i++) {
    //     for (int j = n; j >= 1; j--) {
    //         map[i][j] = map[i][j - 1];
    //     }
    //     map[i][0] = '\0';
    // }

    char c = (char)getchar();
    while (c == '\n' || c == '\r' || c == ' ') c = (char)getchar();
    int i0 = 1;
    while (c != EOF) {
        int j0 = 1;
        while (c == '#' || c == '_') {
            map[i0][j0++] = c;
            c = (char)getchar();
        }
        while (c == '\n' || c == '\r' || c == ' ') c = (char)getchar();
        i0++;
    }

    int isEnd = 0, x = x0, y = y0, length = 0;
    while (!isEnd) {
        length++;
        trace[length][0] = x;
        trace[length][1] = y;

        int find = 0;
        if (!find && x + 1 <= n && map[x + 1][y] == '#') {
            int repeat = 0;
            for (int i = 1; i <= length; i++) {
                if (trace[i][0] == x + 1 && trace[i][1] == y) {
                    repeat = 1;
                    break;
                }
            }

            if (!repeat) {
                x++;
                find = 1;
            }
        }
        if (!find && x - 1 >= 1 && map[x - 1][y] == '#') {
            int repeat = 0;
            for (int i = 1; i <= length; i++) {
                if (trace[i][0] == x - 1 && trace[i][1] == y) {
                    repeat = 1;
                    break;
                }
            }

            if (!repeat) {
                x--;
                find = 1;
            }
        }
        if (!find && y + 1 <= m && map[x][y + 1] == '#') {
            int repeat = 0;
            for (int i = 1; i <= length; i++) {
                if (trace[i][0] == x && trace[i][1] == y + 1) {
                    repeat = 1;
                    break;
                }
            }

            if (!repeat) {
                y++;
                find = 1;
            }
        }
        if (!find && y - 1 >= 1 && map[x][y - 1] == '#') {
            int repeat = 0;
            for (int i = 1; i <= length; i++) {
                if (trace[i][0] == x && trace[i][1] == y - 1) {
                    repeat = 1;
                    break;
                }
            }

            if (!repeat) {
                y--;
                find = 1;
            }
        }

        if (!find) isEnd = 1;
    }

    printf("%d\n", length);
    for (int i = 1; i <= length; i++) {
        printf("%d %d\n", trace[i][0], trace[i][1]);
    }
}
