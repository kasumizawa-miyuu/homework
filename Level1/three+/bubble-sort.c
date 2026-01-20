//二维数组能解决但是会超限
// #include <stdio.h>
//
// int main(void) {
//     int T = 0;
//     scanf("%d\n", &T);
//     int sizearr[1000];
//     int arr[T + 1][1000];
//
//     for (int i = 1; i <= T; i++) {
//         scanf("%d\n", &sizearr[i]);
//         for (int j = 1; j <= sizearr[i]; j++) {
//             scanf("%d", &arr[i][j]);
//         }
//     }
//
//     // printf("%d\n", T);
//     // printf("%d\n", sizearr[1]);
//     // printf("%d\n", sizearr[2]);
//     // for (int i = 1; i <= T; i++) {
//     //     for (int j = 1; j <= sizearr[i]; j++) {
//     //         printf("%d ", arr[i][j]);
//     //     }
//     //     printf("\n");
//     // }
//
//     int judge[T + 1];
//     for (int i = 1; i <= T; i++) {
//         judge[i] = 1;
//     }
//     for (int i = 1; i <= T; i++) {
//         for (int j = 1; j <= sizearr[i]; j++) {
//             if (arr[i][j] > arr[i][sizearr[i]]) {
//                 judge[i] = 0;
//             }
//         }
//     }
//
//     for (int i = 1; i <= T; i++) {
//         if (judge[i] == 0) {
//             printf("No\n");
//         } else {
//             printf("Yes\n");
//         }
//     }
//
//     return 0;
// }

#include <stdio.h>

    //数据超限可能的解决想法：用for一组一组地运行
    //一组一组地输出yes或no，不将数组一直存储下去
int main(void) {
    int T = 0;
    scanf("%d\n", &T);
    for (int i = 1; i <= T; i++) {
        int size = 0;
        scanf("%d\n", &size);
        int arr[size + 1];
        for (int j = 1; j <= size; j++) {
            scanf("%d", &arr[j]);
        }

        int judge =1;
        for (int j = 1; j <= size; j++) {
            if (arr[j] > arr[size]) {
                judge = 0;
            }
        }

        if (judge) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }
}