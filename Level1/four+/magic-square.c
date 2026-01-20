#include <stdio.h>

//大数组不要放在主函数内，不然有可能出现段错误
//导致VsCode和CLion都运行不了，虽然OJ能过
int square[1005][1005];

int main(void) {
    int n;
    scanf("%d", &n);


    for (int i = 0; i <= 1000; i++) {
        for (int j = 0; j <= 1000; j++) {
            square[i][j] = 0;
        }
    }

    //1在第一行的中间
    square[1][(n + 1) / 2] = 1;
    int p = 2, hang = 1, lie = (n + 1) / 2;
    while (p <= n * n) {
        if (hang - 1 < 1 && lie + 1 > n) {
            //右上角的情况
            if (square[hang + 1][lie] == 0) {
                square[hang + 1][lie] = p;
                hang++;
            } else {
                hang++;
                continue;
            }
        } else if (hang - 1 < 1) {
            //上边界的情况
            if (square[n][lie + 1] == 0) {
                square[n][lie + 1] = p;
                hang = n;
                lie++;
            } else {
                square[hang + 1][lie] = p;
                hang++;
            }
        } else if (lie + 1 > n) {
            //右边界的情况
            if (square[hang - 1][1] == 0) {
                square[hang - 1][1] = p;
                hang--;
                lie = 1;
            } else {
                square[hang + 1][lie] = p;
                hang++;
            }
        } else {
            //不在上边界或右边界的情况
            if (square[hang - 1][lie + 1] == 0) {
                square[hang - 1][lie + 1] = p;
                hang--;
                lie++;
            } else {
                square[hang + 1][lie] = p;
                hang++;
            }
        }
        p++;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("%d ", square[i][j]);
        }
        printf("\n");
    }

    return 0;
}