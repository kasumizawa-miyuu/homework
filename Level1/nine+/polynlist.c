#include <stdio.h>

//多项式1，多项式2，相加多项式3，相减多项式4，相乘多项式5
int co1[10005] = {0};
int co2[10005] = {0};
int co3[10005] = {0};
int co4[10005] = {0};
int co5[20010] = {0};

//打印函数，co[]打印的多项式，name[]变量名，higher最高项
void Printf(int co[], char name[], int higher) {
    //最高项前面没有正负号，单独拎出来
    printf("%d%s^%d", co[higher], name, higher);
    for (int p = higher - 1; p >= 2; p--) {
        if (co[p] != 0) {
            if (co[p] > 0) {
                //正数前面需要有'+'号
                printf("+");
            }
            //±1不输出系数
            if (co[p] == 1) {
                printf("%s^%d", name, p);
            } else if (co[p] == -1) {
                //但是-1要输出一个'-'号
                printf("-%s^%d", name, p);
            } else {
                printf("%d%s^%d", co[p], name, p);
            }
        }
    }
    //一次项没有次方符号，单独拎出来
    if (co[1] != 0) {
        if (co[1] > 0) {
            printf("+");
        }
        //也要判断±1
        if (co[1] == 1) {
            printf("%s", name);
        } else if (co[1] == -1) {
            printf("-%s", name);
        } else {
            printf("%d%s", co[1], name);
        }
    }
    //常数项没有变量，但是±1也要输出，单独拎出来
    if (co[0] != 0) {
        if (co[0] > 0) {
            printf("+");
        }
        printf("%d", co[0]);
    }
    printf("\n");
}

int main(void) {
    int p1 = 0, p2 = 0;
    scanf("%d %d", &p1, &p2);

    char name[15];
    scanf("%s", name);

    for (int i = p1; i >= 0; i--) {
        scanf("%d", &co1[i]);
    }
    for (int i = p2; i >= 0; i--) {
        scanf("%d", &co2[i]);
    }

    //加减
    int higher = p1 > p2 ? p1 : p2;
    for (int p = higher; p >= 0; p--) {
        co3[p] = co1[p] + co2[p];
        co4[p] = co1[p] - co2[p];
    }

    Printf(co3, name, higher);
    Printf(co4, name, higher);

    //乘
    higher = p1 + p2;
    //不需要再加一个循环按顺序遍历p！
    //i + j就是这两项乘积得到的p
    for (int i = 0; i <= p1; i++) {
        for (int j = 0; j <= p2; j++) {
            co5[i + j] += co1[i] * co2[j];
        }
    }

    Printf(co5, name, higher);
}