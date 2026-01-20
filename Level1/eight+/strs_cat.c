#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int T;
    scanf("%d", &T);

    while (T--) {
        char *s1 = malloc(2010 * sizeof(char));
        char *s2 = malloc(1005 * sizeof(char));
        scanf("%s %s", s1, s2);

        int len1 = (int)strlen(s1), len2 = (int)strlen(s2);
        int small_len = len1 < len2 ? len1 : len2;
        int overlap = 0;
        //求出两个字符串有多少个字符重叠
        for (int i = 1; i <= small_len; i++) {
            //假设有i个重叠，下面验证
            for (int j = 1; j <= i; j++) {
                if (*(s1 + len1 - i - 1 + j) == *(s2 - 1 + j)) {
                    if (j == i) {
                        overlap = i;
                    }
                } else {
                    break;
                }
            }
        }

        strcat(s1, s2 + overlap);

        printf("%s\n", s1);

        free(s1);
        free(s2);
    }
}