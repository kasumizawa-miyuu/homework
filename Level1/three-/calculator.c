#include <stdio.h>
#include <math.h>

int main(void) {
    int a, b;
    char op[10] = {0};
    //虽然理论上来说op[2]已经完全够用，但是由于未知原因被吃掉了所以不行
    //碰到这种玩意数组大小不要只开大1，多开大一些，比如这里的10
    while (scanf("%d %s %d", &a, op, &b) != EOF) {
        if (op[0] == '+') {
            printf("%d\n", a + b);
        } else if (op[0] == '-') {
            printf("%d\n", a - b);
        } else if (op[0] == '*') {
            if (op[1] == '*') {
                int n = (int)pow(a, b);
                printf("%d\n", n);
            } else {
                printf("%d\n", a * b);
            }
        } else if (op[0] == '/') {
            if (op[1] == '*') {
                double A = a, B = b;
                printf("%.3lf\n", A / B);
            } else {
                printf("%d\n", a / b);
            }
        } else if (op[0] == '%') {
            printf("%d\n", a % b);
        }
    }

    return 0;
}