#include <stdio.h>

int main(void) {
    long long int a;
    int b;
    scanf("%lld %d",&a, &b);

    printf("%lld\n%lld\n%lld\n%lld\n%lld\n%lld\n%lld\n",
        a&b, a|b, a^b, ~a, a<<b, a>>b, a>>b & 1);
    //与运算、或运算、异或运算、取反运算、左移b位、右移b位、从右往左以0位开始的第b位

    //数a的二进制中1的个数
    int count = 0;
    while (a != 0) {
        if (a & 1) {
            count++;
        }
        a = a >> 1;
    }
    printf("%d", count);

    return 0;
}