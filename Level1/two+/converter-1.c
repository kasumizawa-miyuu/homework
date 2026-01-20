#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int a = n / 100,
    b = n % 100 / 10,
    c = n % 10;

    static char *ones[] = {
        "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
        "ten", "eleven", "twelve", "thirteen", "fourteen",
        "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};

    static char *tens[] = {
        "0", "1", "twenty", "thirty", "forty",
        "fifty", "sixty", "seventy", "eighty", "ninety"};
    //11-19行乃蚂蚁老师的馈赠，static用于声明静态全局变量

    if (a != 0 && b == 0 && c == 0) {
        printf("%s hundred", ones[a]);
    } else {
        if (a != 0) {
            printf("%s hundred and ", ones[a]);
        }
        if (b >= 2 && c != 0) {
            printf("%s-%s", tens[b], ones[c]);
        } else if (b >= 2) {
            printf("%s", tens[b]);
        } else if (b == 1) {
            printf("%s", ones[c + 10]);
        } else {
            printf("%s", ones[c]);
        }
    }

    return 0;
}