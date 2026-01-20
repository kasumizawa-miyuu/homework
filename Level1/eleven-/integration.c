#include <stdio.h>
#include <math.h>

#define DEPTH 100

double an[25] = {0};

double f(double x, int p, int n) {
    double sum = an[n];
    for (int i = n - 1; i >= 0; i--) {
        sum = sum * x + an[i];
    }
    return pow(sum, p);
}

double Sf(double a, double b, int p, int n) {
    return (4 * f((a + b) / 2, p, n) + f(a, p, n) + f(b, p, n)) *
        (b - a) / 6;
}

double Integration(double a, double b, int p, double sigma, int n, int depth) {
    double mid = (a + b) / 2;
    double S = Sf(a, b, p, n);
    double SL = Sf(a, mid, p, n), SR = Sf(mid, b, p, n);
    double result = (SL + SR - S) / 15;
    if (result <= sigma && result >= -sigma || depth == DEPTH) {
        return SL + SR + result;
    }
    return Integration(a, mid, p, sigma / 2, n, depth + 1) +
        Integration(mid, b, p, sigma / 2, n, depth + 1);
}

int main(void) {
    int n, p;
    scanf("%d %d", &n, &p);

    for (int i = 0; i <= n; i++) {
        scanf("%lf", &an[i]);
    }

    int a, b;
    scanf("%d %d", &a, &b);
    double sigma = 0.00001;
    printf("%lf", Integration(a, b, p, sigma, n, 0));
}