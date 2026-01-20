#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//嘈嘈切切错杂弹函数
char* interleaveString(char* s1, char* s2, int d1, int d2, int size) {
    int len1 = (int)strlen(s1);
    int len2 = (int)strlen(s2);
    int takecount1 = 0, takecount2 = 0;
    //已经取了几次字符

    char* s3 = malloc(2010 * sizeof(char));
    int k = 0;
    //当前拼接的位置

    //拼接过程比起废稿一堆判断条件看两个字符串的各自状态
    //直接用take来判断这一次取了多少字符，用len判断字符是否已经取完
    while (k < size - 1) {
        //从s1中取字符
        if (len1 > 0) {
            int take1 = (len1 >= d1) ? d1 : len1;
            for (int i = 0; i < take1; i++) {
                *(s3 + k) = *(s1 + takecount1 * d1 + i);
                k++;
            }
            takecount1++;
            len1 -= take1;
            if (len1 == 0) {
                free(s1);
            }
        }

        //从s2中取字符
        if (len2 > 0) {
            int take2 = (len2 >= d2) ? d2 : len2;
            for (int i = 0; i < take2; i++) {
                *(s3 + k) = *(s2 + takecount2 * d2 + i);
                k++;
            }
            takecount2++;
            len2 -= take2;
            if (len2 == 0) {
                free(s2);
            }
        }

        // 如果两个字符串都没有剩余字符，退出
        if (len1 == 0 && len2 == 0) {
            break;
        }
    }

    if (k >= size - 1) {
        *(s3 + size - 1) = '\0';
    } else {
        *(s3 + k) = '\0';
    }
    return s3;
}

int main() {
    int T;
    scanf("%d", &T);
    getchar();

    while (T--) {
        char *s1 = malloc(1005 * sizeof(char));
        char *s2 = malloc(1005 * sizeof(char));
        int d1, d2, size;
        scanf("%[^;];%[^;];%d;%d;%d", s1, s2, &d1, &d2, &size);
        getchar();

        char *s3 = interleaveString(s1, s2, d1, d2, size);
        printf("%s\n", s3);

        free(s3);
    }

    return 0;
}

//废稿，一堆bug还难调
// int main(void) {
//     int T;
//     scanf("%d", &T);
//
//     while (T--) {
//         char *s1 = malloc(1005 * sizeof(char));
//         char *s2 = malloc(1005 * sizeof(char));
//         char *s3 = malloc(2005 * sizeof(char));
//         int d1, d2, size;
//
//         getchar();
//         scanf("%[^;];%[^;];%d;%d;%d", s1, s2, &d1, &d2, &size);
//
//         int count1 = (int)strlen(s1) / d1;
//         int count2 = (int)strlen(s2) / d2;
//         int last1 = (int)strlen(s1) % d1;
//         int last2 = (int)strlen(s2) % d2;
//         int len1 = (int)strlen(s1);
//         int len2 = (int)strlen(s2);
//         int i = 1, j = 1, k = 0;
//
//         while (1) {
//             if (i == count1 + 1) {
//                 for (int l = 0; *(s1 + (i - 1) * d1 + l) != '\0'; l++) {
//                     *(s3 + k) = *(s1 + (i - 1) * d1 + l);
//                     k++;
//                 }
//                 i++;
//             } else if (i < count1 + 1 && *(s2 + (j - 1) * d2 + last2 + 1) == '\0') {
//                 for (int l = 0; l < len1 - d1 * (i - 1); l++) {
//                     *(s3 + k) = *(s1 + (i - 1) * d1 + l);
//                     k++;
//                 }
//                 *(s3 + k) = '\0';
//                 break;
//             } else if (i < count1 + 1) {
//                 for (int l = 0; l < d1; l++) {
//                     *(s3 + k) = *(s1 + (i - 1) * d1 + l);
//                     k++;
//                 }
//                 i++;
//             }
//
//             if (k >= size - 1) {
//                 break;
//             }
//
//             if (j == count2 + 1) {
//                 for (int l = 0; *(s2 + (j - 1) * d2 + l) != '\0'; l++) {
//                     *(s3 + k) = *(s2 + (j - 1) * d2 + l);
//                     k++;
//                 }
//                 j++;
//             } else if (j < count2 + 1 && *(s1 + (i - 1) * d1 + last1 + 1) == '\0') {
//                 for (int l = 0; l < len2 - d1 * (j - 1); l++) {
//                     *(s3 + k) = *(s2 + (j - 1) * d2 + l);
//                     k++;
//                 }
//                 *(s3 + k) = '\0';
//                 break;
//             } else if (j < count2 + 1) {
//                 for (int l = 0; l < d2; l++) {
//                     *(s3 + k) = *(s2 + (j - 1) * d2 + l);
//                     k++;
//                 }
//                 j++;
//             }
//
//             if (k >= size - 1) {
//                 break;
//             }
//
//             if (i > count1 + 1 && j > count2 + 1) {
//                 *(s3 + k) = '\0';
//                 break;
//             }
//         }
//
//         if (k >= size - 1) {
//             *(s3 + size - 1) = '\0';
//         }
//
//         printf("%s\n", s3);
//
//         free(s1);
//         free(s2);
//         free(s3);
//     }
// }