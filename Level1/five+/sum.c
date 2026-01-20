#include <stdio.h>
#include <math.h>

int main(void) {
    int n, t;
    scanf("%d %d", &n, &t);

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += t * (int)pow(10, i - 1) * (n + 1 - i);
    }

    printf("%d", sum);

    return 0;
}