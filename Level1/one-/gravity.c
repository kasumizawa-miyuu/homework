#include <stdio.h>
#include <math.h>

int main(void) {
    double const G = 6.674e-11;
    double const M = 77.15;

    double m, R;
    scanf("%lf %lf", &m, &R);

    double F = G * M * m / pow(R, 2);
    printf("%.3e\n", F);
    return 0;
}