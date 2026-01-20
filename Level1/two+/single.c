#include <stdio.h>

int main(void) {
    int n, single = 0;
    int a[200001];

    scanf("%d", &n);
    for (int i = 0; i < 2 * n - 1; i++) {
        scanf("%d", &a[i]);
    }

    // int i = 0, j = 0;
    // for (i = 0; i < 2 * n - 1; i++) {
    //     for (j = i + 1; j < 2 * n - 1; j++) {
    //         if (a[i] == a [j]) {
    //             a[i] = -1;
    //             a[j] = -1;
    //             break;
    //         }
    //     }
    //     if (a[i] != -1) {
    //         printf("%d", a[i]);
    //         break;
    //     }
    // }
    //双for会超过oj的限制时间

    for (int i = 0; i < 2 * n - 1; i++) {
        single = single ^ a[i];
        //异或运算具有交换律，相同的数字异或之后都会输出0
        //而0与任何数字进行异或运算都会留下该数字本身从而找到落单的数
    }
    printf("%d", single);

    return 0;
}