#include <stdio.h>

int main(void) {
    int n;
    int tihao[18];
    scanf("%d\n", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &tihao[i]);
    }

    int zuofa[] = {0, 0, 0, 3, 0,
        0, 0, 0, 0, 0,
        0, 0, 0, 0, 14,
        15, 16, 0, 18};
    //4不要开动态数组哼啊啊
    //14居然是对的，也就是说自己写完可以让大模型debug

    int yu = -1, huo = 0, yihuo = 0;
    for (int i = 1; i <= n; i++) {
        yu &= zuofa[tihao[i]];
        huo |= zuofa[tihao[i]];
        yihuo ^= zuofa[tihao[i]];
    }

    printf("%d %d %d", yu, huo, yihuo);

    return 0;
}