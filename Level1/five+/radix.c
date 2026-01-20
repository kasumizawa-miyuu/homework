#include <stdio.h>
#include <math.h>

//改代码后面的函数的时候如果声明的变量有变化，不要忘了开头的定义也要改
int decimal(int n, int m);
int max(int n);

int main(void) {
    int p, q, r;
    scanf("%d %d %d", &p, &q, &r);

    //最大的数字就是循环开始的进制数-1
    int min = max(p) > max(q) ? max(p) : max(q);
    min = min > max(r) ? min : max(r);

    int radix = 0;
    for (int i = min + 1; i <= 40; i++) {
        int P = decimal(p, i), Q = decimal(q, i), R = decimal(r, i);
        if (P * Q == R) {
            radix = i;
            break;
        }
    }

    printf("%d", radix);
}

int decimal(int n, int m) {
    int sum = 0, count = 0;
    while (n) {
        sum += (n % 10) * (int)pow(m, count);
        count++;
        n /= 10;
    }
    return sum;
}

int max(int n) {
    int max = 0;
    while (n) {
        if (n % 10 > max) {
            max = n % 10;
        }
        n /= 10;
    }
    return max;
}