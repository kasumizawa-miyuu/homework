#include <stdio.h>

int main(void) {
    int m, n;
    scanf("%d %d", &m, &n);

    if (n == 1) {
        printf("                         1\n");
        //把n == 1放在最右边，出题人的恶趣味啊...
    } else if (n == 2) {
        printf(" 1");
    } else if (n == 3) {
        printf("     1");
    } else if (n == 4) {
        printf("         1");
    } else if (n == 5) {
        printf("             1");
    } else if (n == 6) {
        printf("                 1");
    } else if (n == 7) {
        printf("                     1");
    }
    //缩进\t不能右对齐？手搓空格！

    if (n == 1) {
        printf(" 2   3   4   5   6   7   8\n 9");
        //出题人的恶趣味，单独拉出来写一行
    } else {
        for (int i = 2; i <= 9; i++) {
            if (i == 10 - n) {
                printf("\n %d", i);
            } else {
                printf("   %d", i);
            }
        }
    }

    for (int i = 10; i <= m; i++) {
        if (i == 10 - n || i == 17 - n ||
            i == 24 - n || i == 31 - n ||
            i == 38 - n) {
            //找规律捏，日历换行
            printf("\n%d", i);
            } else {
                printf("  %d", i);
            }
    }

    return 0;
}