#include <stdio.h>
#include <string.h>

int main(void) {
    int n = 0;
    scanf("%d", &n);

    //输入数组先用'.'初始化整个数组
    char in[1015];
    memset(in, '.', sizeof(in));
    scanf("%s", in);
    int len = (int)strlen(in);

    char str[1015];
    memset(str, '.', sizeof(str));
    //往右移三位避免边界加减时数组越界
    for (int i = 3; i < len + 3; i++) {
        str[i] = in[i - 3];
    }

    int count = 0;
    char out[1015];
    memset(out, '.', sizeof(out));
    while (count != n) {
        for (int i = 3; i < len + 3; i++) {
            if (str[i] == 'A') {
                if ((str[i - 3] == 'B' || str[i - 2] == 'B' || str[i - 1] == 'B'||
                    str[i + 3] == 'B' || str[i + 2] == 'B' || str[i + 1] == 'B') ||
                    ((str[i - 3] == 'A') + (str[i - 2] == 'A') + (str[i - 1] == 'A') +
                    (str[i + 3] == 'A') + (str[i + 2] == 'A') + (str[i + 1] == 'A') >= 5) ||
                    ((str[i - 3] == 'A') + (str[i - 2] == 'A') + (str[i - 1] == 'A') +
                    (str[i + 3] == 'A') + (str[i + 2] == 'A') + (str[i + 1] == 'A') <= 1)) {
                    out[i] = '.';
                } else {
                    out[i] = str[i];
                }
            } else if (str[i] == 'B') {
                if ((str[i - 3] == 'A' || str[i - 2] == 'A' || str[i - 1] == 'A'||
                    str[i + 3] == 'A' || str[i + 2] == 'A' || str[i + 1] == 'A') ||
                    ((str[i - 3] == 'B') + (str[i - 2] == 'B') + (str[i - 1] == 'B') +
                    (str[i + 3] == 'B') + (str[i + 2] == 'B') + (str[i + 1] == 'B') >= 5) ||
                    ((str[i - 3] == 'B') + (str[i - 2] == 'B') + (str[i - 1] == 'B') +
                    (str[i + 3] == 'B') + (str[i + 2] == 'B') + (str[i + 1] == 'B') <= 1)) {
                    out[i] = '.';
                    } else {
                        out[i] = str[i];
                    }
            } else if (str[i] == '.') {
                if (((str[i - 3] == 'B') + (str[i - 2] == 'B') + (str[i - 1] == 'B') +
                    (str[i + 3] == 'B') + (str[i + 2] == 'B') + (str[i + 1] == 'B') >= 2) &&
                    ((str[i - 3] == 'B') + (str[i - 2] == 'B') + (str[i - 1] == 'B') +
                    (str[i + 3] == 'B') + (str[i + 2] == 'B') + (str[i + 1] == 'B') <= 4) &&
                    str[i - 3] != 'A' && str[i - 2] != 'A' && str[i - 1] != 'A' &&
                    str[i + 3] != 'A' && str[i + 2] != 'A' && str[i + 1] != 'A') {
                    out[i] = 'B';
                    } else if (((str[i - 3] == 'A') + (str[i - 2] == 'A') + (str[i - 1] == 'A') +
                        (str[i + 3] == 'A') + (str[i + 2] == 'A') + (str[i + 1] == 'A') >= 2) &&
                        ((str[i - 3] == 'A') + (str[i - 2] == 'A') + (str[i - 1] == 'A') +
                        (str[i + 3] == 'A') + (str[i + 2] == 'A') + (str[i + 1] == 'A') <= 4) &&
                        str[i - 3] != 'B' && str[i - 2] != 'B' && str[i - 1] != 'B' &&
                        str[i + 3] != 'B' && str[i + 2] != 'B' && str[i + 1] != 'B') {
                        out[i] = 'A';
                    }
            }
        }

        //将新字符串变为下一次循环的旧字符串
        //下面的函数作用是out → str
        strncpy(str, out, len + 3);
        count++;
    }

    //整个字符串还包括了一大堆没用的'.'
    //要截取其中的一部分输出就用for循环一个一个%c进行输出
    for (int i = 3; i < len + 3; i++) {
        printf("%c", str[i]);
    }

    return 0;
}