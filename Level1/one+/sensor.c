#include <stdio.h>

int main(void) {
    char name[10000];
    int pre;
    double frac;
    double factor;
    char unit;

    scanf("%s %d %lf %lf %c",
        &name, &pre, &frac, &factor, &unit);

    double sciEexp = pre + frac;
    double conv = (pre + frac) * factor;

    printf("%.2s: %d (%.5lf) | %.5E %.5lf %c",
        name, pre, frac, sciEexp, conv, unit - 32);
    //输出科学计数法的数的时候，字母E和e的大小写与%E和%e相匹配

    return 0;
}