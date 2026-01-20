#include <stdio.h>
#include <stdlib.h>

char *S;
char *T;

int main(void) {
    S = malloc(100005 * sizeof(char));
    T = malloc(100005 * sizeof(char));
    scanf("%s", S);
    scanf("%s", T);

    for (int i = 0; *(S + i) != '\0'; i++) {
        //找到相同的第一个字符
        if (*(S + i) == *T) {
            //定义两个新指针指向这两个相同的字符的地址
            char *tempS = S + i;
            char *tempT = T;

            int is_substr = 1;
            for (int j = 1; ; j++) {
                //T结束了，说明是子串
                if (*(tempT + j) == '\0') {
                    break;
                }

                //T还没结束S就先结束了，不是子串
                if (*(tempS + j) == '\0') {
                    is_substr = 0;
                    break;
                }

                //发现不同的字符，不是子串
                if (*(tempS + j) != *(tempT + j)) {
                    is_substr = 0;
                    break;
                }
            }
            if (is_substr) {
                printf("%d ", i);
            }
        }
    }

    free(S);
    free(T);
}