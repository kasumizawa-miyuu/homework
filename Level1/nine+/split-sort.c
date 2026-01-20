#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char OriginStr[10200] = {0};
char str[105][105] = {0};

int compare(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main(void) {
    scanf("%s", OriginStr);
    getchar();
    char split = (char)getchar();

    int hang = 0, lie = 0;
    for (int i = 0; OriginStr[i] != '\0'; i++) {
        if (OriginStr[i] == split) {
            hang++;
            lie = 0;
        } else {
            str[hang][lie] = OriginStr[i];
            lie++;
        }
    }

    //一共有hang + 1行！别把第0行忘了
    //每个元素都是一个字符串，用指针指代来求每个元素的大小
    qsort(str, hang + 1,
        sizeof(* str), compare);

    for (int i = 0; i <= hang; i++) {
        printf("%s\n", str[i]);
    }
}