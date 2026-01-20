#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

char *str;

int main(void) {
    str = malloc(4100 * sizeof(char));

    //下一个字母是否需要大写
    bool first = true;
    int i = 0;
    char ch = (char)getchar();

    for(;ch != '\n';ch = (char)getchar()){
        if (first && (ch >= 'a' && ch <= 'z')) {
            //是开头字母且是小写
            *(str + i) = ch - 'a' + 'A';
            first = false;
        } else if (!first && (ch >= 'A' && ch <= 'Z')) {
            //不是开头字母且是大写
            *(str + i) = ch - 'A' + 'a';
        } else if (ch == ' ') {
            //是空格则下一个字母需要大写，空格也要存入输出字符串中
            *(str + i) = ch;
            first = true;
        } else {
            //正确的字母，直接存入输出字符串中
            *(str + i) = ch;
            first = false;
        }

        //指针移动到下一个位置
        i++;
    }
    //字符串末尾需要\0作为结束符
    *(str + i) = '\0';

    printf("%s", str);

    free(str);
}