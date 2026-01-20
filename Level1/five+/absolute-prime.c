#include <stdio.h>

int IsPrime(int n);
int reverse(int n);

char str[1005];

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;
    for (int i = 2; i <= n; i++) {
        int flag1 = 0, flag2 = 0;

        if (IsPrime(i)) {
            flag1++;
        }
        if (IsPrime(reverse(i))) {
            flag2++;
        }

        if (flag1 && flag2) {
            count++;
        }
    }

    printf("%d", count);
}

int IsPrime(int n) {
    int flag = 1;
    for (int j = 2; j * j <= n; j++) {
        if (n % j == 0) {
            flag = 0;
            break;
        }
    }
    return flag;
}

int reverse(int x) {
    int res = 0;
    while (x) {
        res = res * 10 + x % 10;
        x /= 10;
    }
    return res;
}