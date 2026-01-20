#include <stdio.h>
#include <math.h>

int main(void) {
    double const R = 8.314;

    double P, L, T;
    scanf("%lf %lf %lf", &P, &L, &T);

    double n = (P * pow(L, 3)) / (R * T);
    printf("%.4e", n);

    return 0;
}