#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;
    int max = n;

    while (n > 1) {
        if (n % 2 == 0) {
            n = n / 2;
            count++;
        } else {
            n = 3 * n + 1;
            count++;
            if (n > max) {
                max = n;
            }
        }
    }

    printf("%d %d", count, max);
    return 0;
}