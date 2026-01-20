#include <stdio.h>

int main(void) {
    double a1, b1, c1, d1, a2, b2, c2, d2, a3, b3, c3, d3;
    scanf("%lf %lf %lf %lf", &a1, &b1, &c1, &d1);
    scanf("%lf %lf %lf %lf", &a2, &b2, &c2, &d2);
    scanf("%lf %lf %lf %lf", &a3, &b3, &c3, &d3);

    double delta = a1 * (b2 * c3 - b3 * c2) -
                   b1 * (a2 * c3 - a3 * c2) +
                   c1 * (a2 * b3 - a3 * b2);
    double deltax = d1 * (b2 * c3 - b3 * c2) -
                    b1 * (d2 * c3 - d3 * c2) +
                    c1 * (d2 * b3 - d3 * b2);
    double deltay = a1 * (d2 * c3 - d3 * c2) -
                    d1 * (a2 * c3 - a3 * c2) +
                    c1 * (a2 * d3 - a3 * d2);
    double deltaz = a1 * (b2 * d3 - b3 * d2) -
                    b1 * (a2 * d3 - a3 * d2) +
                    d1 * (a2 * b3 - a3 * b2);

    printf("%.2lf %.2lf %.2lf", deltax / delta, deltay / delta, deltaz / delta);

    return 0;
}