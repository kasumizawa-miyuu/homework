#include <stdio.h>

int value[10005] = {0};
int l[10005] = {0};

int main(void) {
    int n, L;
    scanf("%d %d", &n, &L);

    for (int i = 1; i <= n; i++) {
        scanf("%d ", &value[i]);
    }
    for (int i = 1; i <= n; i++) {
        scanf("%d ", &l[i]);
    }

    int price = 0;
    while (L) {
        int max = value[1], number = 1;
        for (int i = 2; i <= n; i++) {
            if (value[i] > max) {
                max = value[i];
                number = i;
            }
        }

        //判断鸡尾酒杯还能不能装下所有这种最贵的酒
        if (L - l[number] >= 0) {
            L -= l[number];
            price += value[number] * l[number];
        } else {
            price += value[number] * L;
            L = 0;
        }

        //别忘记把用完的酒的价值清零
        value[number] = 0;
    }

    printf("%d", price);
}