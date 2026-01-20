#include <stdio.h>

int arr1[110][110];
int arr2[110][110];

int main(void) {
    int n = 0, m = 0;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &arr1[i][j]);
            //每次scanf后都会自动忽略一个空格，不要写"%d "
        }
    }
    //非必要不要乱加getchar();不然可能出现奇怪的问题
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }

    int similarity = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (arr1[i][j] == arr2[i][j]) {
                similarity++;
            }
        }
    }

    double percent = (double)similarity / (double)(n * m) * 100;
    printf("%.2lf\n", percent);

    return 0;
}