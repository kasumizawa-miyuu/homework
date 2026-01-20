#include <stdio.h>

char str[1010];
int basket[55];
int group[30];

int main(void) {
    int n = 0;
    scanf("%d", &n);

    scanf("%s", str);
    for (int i = 0; i < 55; i++) {
        basket[i] = 0;
    }
    for (int i = 0; i < 30; i++) {
        group[i] = 0;
    }

    //basket序号和字母的关系：a1A2 b3B4 ...
    //将字母的数量存入对应的basket中
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            basket[(str[i] - 'a') * 2 + 1]++;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            basket[(str[i] - 'A') * 2 + 2]++;
        }
    }

    int max = 0;
    for (int i = 1; i <= 52; i++) {
        if (basket[i] > max) {
            max = basket[i];
        }
    }
    //一个大写字母和一个小写字母成为一组，组的值即占用位置大小
    for (int i = 1; i <= 26; i++) {
        if (basket[2 * i - 1] != 0 && basket[2 * i] != 0) {
            group[i] = 3;
        } else if (basket[2 * i - 1] != 0 || basket[2 * i] != 0) {
            group[i] = 2;
        }
    }

    //循环遍历，比max大的输出=
    while (max != 0) {
        for (int i = 1; i <= 26; i++) {
            if (group[i] == 3) {
                if (basket[2 * i - 1] >= max) {
                    printf("=");
                } else {
                    printf(" ");
                }
                if (basket[2 * i] >= max) {
                    printf("=");
                } else {
                    printf(" ");
                }
                printf(" ");
            } else if (group[i] == 2) {
                if (basket[2 * i - 1] >= max || basket[2 * i] >= max) {
                    printf("=");
                } else {
                    printf(" ");
                }
                printf(" ");
            }
        }
        printf("\n");
        max--;
    }

    int LastGroup = 0;
    //LastGroup是为了防止最后多一个-的情况
    for (int i = 26; i >= 1; i--) {
        if (group[i] != 0) {
            LastGroup = i;
            break;
        }
    }
    for (int i = 1; i <= 26; i++) {
        if (group[i] == 3) {
            if (i == LastGroup) {
                printf("--");
            } else {
                printf("---");
            }
        } else if (group[i] == 2) {
            if (i == LastGroup) {
                printf("-");
            } else {
                printf("--");
            }
        }
    }
    printf("\n");

    for (int i = 1; i <= 26; i++) {
        if (group[i] != 0) {
            if (basket[2 * i - 1] != 0) {
                printf("%c", i - 1 + 'a');
            }
            if (basket[2 * i] != 0) {
                printf("%c", i - 1 + 'A');
            }
            printf(" ");
        }
    }

    return 0;
}