#include <stdio.h>

int Pascal(int a, int b) {
    if (a == 1 || b == 1 || a == b) {
        return 1;
    }

    return Pascal(a - 1, b - 1) + Pascal(a - 1, b);
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("%d\n", Pascal(a, b));
}