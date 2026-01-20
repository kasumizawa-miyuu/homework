#include <stdio.h>

int main(void) {
    long long n;
    scanf("%lld", &n);

    long long chu = 1000000007;

    long long prev = 1;
    long long current = 1;
    long long ans = 1;

    //在每个数只需要使用一遍的数组中，为了减小栈的大小
    //可以只用prev和current来表示前后关系
    //滚动数组，小子！
    for (long long i = 2; i <= n; i++) {
        current = (prev * (i % chu)) % chu;
        ans = (ans + current) % chu;
        prev = current;
    }

    printf("%lld", ans);

    return 0;
}