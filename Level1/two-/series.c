#include <stdio.h>
#include <math.h>

int main(void) {
    double x;
    int n;
    scanf("%lf %d", &x, &n);

    double sum = 0;
    for (int i = 0; i <= n; i++) {
        sum += (pow(-1.0, i) * pow(x, 2 * i + 1)) /
            (2 * i + 1);
    }

    printf("%.10lf", 4 * sum);
    return 0;
}