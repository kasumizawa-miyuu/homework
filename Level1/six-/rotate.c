#include <stdio.h>
#include <string.h>

int position[10][5];
char str[1005];

void Position(int a, int b, int c) {
    position[1][1] = 0;
    position[1][2] = 0;
    position[1][3] = 0;
    position[2][1] = a;
    position[2][2] = b;
    position[2][3] = 0;
    position[3][1] = 0;
    position[3][2] = b;
    position[3][3] = 0;
    position[4][1] = 0;
    position[4][2] = 0;
    position[4][3] = 0;
    position[5][1] = 0;
    position[5][2] = 0;
    position[5][3] = c;
    position[6][1] = a;
    position[6][2] = b;
    position[6][3] = c;
    position[7][1] = 0;
    position[7][2] = b;
    position[7][3] = c;
    position[8][1] = 0;
    position[8][2] = 0;
    position[8][3] = c;
}

void RotateW(int position[][]) {
    int x1, x2, y1, y2;
    for (int i = 1; i <= 8; i++) {
        if (position[i][3] == 0) {
            x1 = position[i][1];
            y1 = position[i][2];
        }
    }
}

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    Position(a, b, c);

    scanf("%s", str);
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (str[i] == 'W') {

        }
    }
}