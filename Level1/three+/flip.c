#include <stdio.h>

int main(void) {
    int n = 5;
    scanf("%d", &n);

    int bit[3000] = {0};
    for (int i = 1; i <= n; i++) {
        for (int j = i; j >= i && j <= n; j++) {
            //j一定要初始化，不然后面的程序无法进行
            //而且初始化只能是赋值，不能用<或>之类来限制
            if (j % i == 0) {
                if (bit[j] == 0) {
                    bit[j] = 1;
                } else {
                    bit[j] = 0;
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        if (bit[i] == 1) {
            printf("%d ", i);
        }
    }
}