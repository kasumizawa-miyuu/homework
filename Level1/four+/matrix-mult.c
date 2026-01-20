#include <stdio.h>

int main(void) {
    int m, n, p;
    scanf("%d %d %d", &m, &n, &p);

    int A[102][102], B[102][102], C[102][102];

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            scanf("%d", &A[i][j]);
        }
        getchar();
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= p; j++) {
            scanf("%d", &B[i][j]);
        }
        getchar();
    }

    //矩阵乘法：A为m×n的矩阵，B为n×p的矩阵
    //则C=AB是一个m×p的矩阵，且C的第a行第b列的元素
    //等于A的第a行所有元素与B的第b列所有元素分别相乘再全部相加
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= p; j++) {
            for (int k = 1; k <= n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= p; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}