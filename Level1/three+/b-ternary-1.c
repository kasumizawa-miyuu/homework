#include <stdio.h>
#include <string.h>
#include <math.h>

int main(void) {
    int n = 0, count = 1;
    scanf("%d", &n);
    getchar();

    while (count <= n) {
        //将0和不合规矩的数只输出Radix Error而不输出sum
        char str[16];
        scanf("%s", str);
        int len = (int)strlen(str);
        //强行将无符号整数转化为整型数↑
        if (len == 1 && str[0] == '0') {
            printf("0\n");
            count++;
            //对0做特殊处理，不要忘了count++
        } else {
            int radix = 0;
            int sum = 0, i = 0;
            while (i <= len - 1) {
                //从左往右计算，因此用到i
                if (str[i] != '0' &&
                    str[i] != '1' &&
                    str[i] != 'Z') {
                    printf("Radix Error\n");
                    count++;
                    radix = 1;
                    break;
                    } else if (str[i] == '1') {
                        sum = sum + pow(3, len - 1 - i);
                        i++;
                    } else if (str[i] == '0') {
                        i++;
                    } else {
                        sum = sum - pow(3, len - 1 - i);
                        i++;
                    }
            }

            if (radix == 0) {
                printf("%d\n", sum);
                count++;
            }

        }
    }

    return 0;
}