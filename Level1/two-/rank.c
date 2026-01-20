#include <stdio.h>

//if else巨丑语句
// int main(void) {
//     int m;
//     scanf("%d", &m);
//
//     if (m > 100) {
//         printf("Wrong score");
//     } else {
//         if (90 <= m && m <= 100) {
//             printf("A");
//         } else {
//             if (80 <= m && m <= 90) {
//                 printf("B");
//             } else {
//                 if (70 <= m && m <= 80) {
//                     printf("C");
//                 } else {
//                     if (60 <= m && m <= 70) {
//                         printf("D");
//                     } else {
//                         printf("F");
//                     }
//                 }
//             }
//         }
//     }
// }

//switch优化语句
int main(void) {
    int m;
    scanf("%d", &m);

    if (m > 100) {
        printf("Wrong score");
    } else {
        switch (m /10) {
            case 10:
            case 9:printf("A\n");
            break;
            case 8:printf("B\n");
            break;
            case 7:printf("C\n");
            break;
            case 6:printf("D\n");
            break;
            case 5:
            case 4:
            case 3:
            case 2:
            case 1:
            case 0:printf("F\n");
            break;
        }
    }
}