#include <stdio.h>

int arr[505][505];
int bucket[125005][4][4];
//桶[该位置的数字][第几次出现][行/列]

int main(void) {
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i <= n + 1; i++) {
        for (int j = 0; j <= m + 1; j++) {
            arr[i][j] = 0;
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &arr[i][j]);
        }
        getchar();
    }

    //通过一次循环就将所有相同数字的位置都找出来并存入桶中
    //而不是每次都要进行循环来遍历数组找出两个相同的数字
    for (int i = 1; i <= 125000; i++) {
        for (int j = 1; j <= 2; j++) {
            for (int k = 1; k <= 2; k++) {
                bucket[i][j][k] = 0;
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (bucket[arr[i][j]][1][1] ==  0) {
                bucket[arr[i][j]][1][1] = i;
                bucket[arr[i][j]][1][2] = j;
            } else {
                bucket[arr[i][j]][2][1] = i;
                bucket[arr[i][j]][2][2] = j;
            }
        }
    }

    //主循环
    for (int i = 1; i <= n * m / 2; i++) {

        //判断上消除
        for (int j = bucket[i][1][1] - 1; j > 0; j--) {
            if (arr[j][bucket[i][1][2]] != 0) {
                goto next2;
            }
        }
        for (int j = bucket[i][2][1] - 1; j > 0; j--) {
            if (arr[j][bucket[i][2][2]] != 0) {
                goto next2;
            }
        }
        goto success;

        //判断下消除
        next2:
        for (int j = bucket[i][1][1] + 1; j < n + 1; j++) {
            if (arr[j][bucket[i][1][2]] != 0) {
                goto next3;
            }
        }
        for (int j = bucket[i][2][1] + 1; j < m + 1; j++) {
            if (arr[j][bucket[i][2][2]] != 0) {
                goto next3;
            }
        }
        goto success;

        //判断左消除
        next3:
        for (int j = bucket[i][1][2] - 1; j > 0; j--) {
            if (arr[bucket[i][1][1]][j] != 0) {
                goto next4;
            }
        }
        for (int j = bucket[i][2][2] - 1; j > 0; j--) {
            if (arr[bucket[i][2][1]][j] != 0) {
                goto next4;
            }
        }
        goto success;

        //判断右消除
        next4:
        for (int j = bucket[i][1][2] + 1; j < m + 1; j++) {
            if (arr[bucket[i][1][1]][j] != 0) {
                goto end;
            }
        }
        for (int j = bucket[i][2][2] + 1; j < m + 1; j++) {
            if (arr[bucket[i][2][1]][j] != 0) {
                goto end;
            }
        }

        success:
        printf("%d ", i);
        arr[bucket[i][1][1]][bucket[i][1][2]] = 0;
        arr[bucket[i][2][1]][bucket[i][2][2]] = 0;

        end:
    }

}