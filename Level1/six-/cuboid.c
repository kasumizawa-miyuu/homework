#include <stdio.h>

//画出横着的线
void chang(int a) {
    for (int i = 1; i <= a; i++) {
        printf("+-");
    }
    printf("+");
}

//画出顶面的斜线
void DingMianXieXian(int a) {
    for (int i = 1; i <= a; i++) {
        printf("/ ");
    }
    printf("/");
}

//画出前面的竖线
void QianMianShuXian(int a) {
    for (int i = 1; i <= a; i++) {
        printf("| ");
    }
    printf("|");
}

int main(void) {
    int T;
    scanf("%d", &T);

    while (T--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (c >= b) {
            //当侧面的角与顶面前方的线在同一水平线上或在其下面时
            for (int i = 1; i <= b; i++) {
                //顶面前面的空格
                for (int j = 1; j <= 2 * b + 2 - 2 * i; j++) {
                    printf(" ");
                }
                chang(a);
                //侧面的+
                for (int j = 1; j <= i - 1; j++) {
                    printf(" +");
                }
                printf("\n");

                //也是顶面前面的空格
                for (int j = 1; j <= 2 * b + 1 - 2 * i; j++) {
                    printf(" ");
                }
                DingMianXieXian(a);
                //侧面的非+
                for (int j = 1; j <= i - 1; j++) {
                    printf("|/");
                }
                printf("|");
                printf("\n");
            }

            for (int i = 1; i <= c; i++) {
                chang(a);
                if (c - b + 1 - i >= 0) {
                    //进行到顶面前方的线以下，侧面的角以上时
                    for (int j = 1; j <= b; j++) {
                        printf(" +");
                    }
                } else {
                    //进行到侧面的角以下时
                    for (int j = 1; j <= c + 1 - i; j++) {
                        printf(" +");
                    }
                }
                printf("\n");

                QianMianShuXian(a);
                //判断条件同上
                if (c - b - i >= 0) {
                    for (int j = 1; j <= b; j++) {
                        printf("/|");
                    }
                } else {
                    for (int j = 1; j <= c - i; j++) {
                        printf("/|");
                    }
                    printf("/");
                }
                printf("\n");
            }
        } else {
            //当侧面的角在顶面前方的线上面时
            for (int i = 1; i <= b; i++) {
                for (int j = 1; j <= 2 * b + 2 - 2 * i; j++) {
                    printf(" ");
                }
                chang(a);
                if (c - i >= 0) {
                    //进行到侧面的角以上时
                    for (int j = 1; j <= i - 1; j++) {
                        printf(" +");
                    }
                } else {
                    //进行到顶面前方的线以上，侧面的角以下时
                    for (int j = 1; j <= c; j++) {
                        printf(" +");
                    }
                }
                printf("\n");

                for (int j = 1; j <= 2 * b + 1 - 2 * i; j++) {
                    printf(" ");
                }
                DingMianXieXian(a);
                //判断条件同上
                if (c - i >= 0) {
                    for (int j = 1; j <= i - 1; j++) {
                        printf("|/");
                    }
                    printf("|");
                } else {
                    for (int j = 1; j <= c; j++) {
                        printf("|/");
                    }
                }
                printf("\n");
            }

            for (int i = 1; i <= c; i++) {
                chang(a);
                for (int j = 1; j <= c + 1 - i; j++) {
                    printf(" +");
                }
                printf("\n");

                QianMianShuXian(a);
                for (int j = 1; j <= c - i; j++) {
                    printf("/|");
                }
                printf("/");
                printf("\n");
            }
        }
        chang(a);

        printf("\n");
    }
}