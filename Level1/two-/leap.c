#include <stdio.h>

int main(void) {
    long int n = 0, k = 0;
    scanf("%d %d", &n, &k);

    if ((n % 4 == 0 && n % 100 != 0) || n % 400 == 0) {
        printf("Leap year!\n");
    } else {
        printf("Normal year!\n");
    }

    int a = n + k;
    if (((n % 4 + k % 4) == 0 && (n % 100 + k % 100) != 0)
        || (n % 400 + k % 400) == 0) {
        printf("Leap year!\n");
    } else {
        printf("Normal year!\n");
    }

    return 0;
}