#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    int n = 0, count = 1;
    scanf("%d", &n);
    getchar();

    while (count <= n) {
        char str[16] = {0};
        scanf("%s", str);
        int len = (int)strlen(str);

        //判断输入是否合法
        for (int j = 0; j < len; j++) {
            if (str[j] != '0' && str[j] != '1' && str[j] != '2' &&
                str[j] != '3' && str[j] != '4' && str[j] != '5' &&
                str[j] != '6' && str[j] != '7' && str[j] != '8' &&
                str[j] != '9' && str[j] != '-') {
                printf("Radix Error\n");
                goto end;
            }
        }

        //判断是否负数
        int negative = 0;
        if (str[0] == '-') {
            negative = 1;
            for (int j = 1; j < len; j++) {
                str[j - 1] = str[j];
            }
            str[len - 1] = 0;
            //除去-号之后，所有位数往左移一位，最后一位要记得变为0
            len--;
        } else if (str[0] == '0' && len == 1) {
            printf("0\n");
            goto end;
        }

        int shi = atoi(str);
        int san[22] = {0};
        int digit = 0;

        //得到三进制数的数组（倒序）
        for (int j = 0; j < 22; j++) {
            if (shi > 0) {
                san[j] = shi % 3;
                shi /= 3;
                digit++;
            }
        }

        //三进制转平衡三进制
        for (int j = 0; j < digit; j++) {
            if (san[j] == 0) {
                san[j] = '0';
            } else if (san[j] == 1) {
                san[j] = '1';
            } else if (san[j] == 2) {
                san[j + 1]++;
                san[j] = 'Z';
                if (j == digit - 1) {
                    digit++;
                }
                //如果是最后一位，进位的时候位数＋1
            } else if (san[j] == 3) {
                san[j + 1]++;
                san[j] = '0';
                if (j == digit - 1) {
                    digit++;
                }
                //同上
            }
        }

         //将三进制数的数组倒过来
        for (int j = 0; j < digit / 2; j++) {
            int tem = san[j];
            san[j] = san[digit - 1 - j];
            san[digit - 1 - j] = tem;
        }

        //对负数进行操作
        if (negative) {
            for (int j = 0; j < digit; j++) {
                if (san[j] == '1') {
                    san[j] = 'Z';
                } else if (san[j] == 'Z') {
                    san[j] = '1';
                }
            }
        }

        //输出！
        for (int j = 0; j < digit; j++) {
            printf("%c", san[j]);
        }
        printf("\n");

        end:
        count++;
    }

    return 0;
}