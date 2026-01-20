#include <stdio.h>

int main(void) {
    int money;
    scanf("%d", &money);

    int a = money / 50;
    int b = (money % 50) / 20;
    int c = ((money % 50) % 20) / 10;
    int d = (((money % 50) % 20) % 10) / 5;
    int e = (((money % 50) % 20) % 10) % 5;

    printf("%d\n%d\n%d\n%d\n%d\n", a, b, c, d, e);
    return 0;
}