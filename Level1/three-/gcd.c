#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    if (b > a) {
        int tem = a;
        a = b;
        b = tem;
    }

    while (b != 0) {
        int tem = b;
        b = a % b;
        a = tem;
    }

    printf("%d\n", a);
    //OI wiki助我
    //思路：int gcd(int a, int b){
    //    return b == 0 ? a : gcd(b, a % b);
    //}
}