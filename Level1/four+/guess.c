#include <stdio.h>

int main(void) {
    char res[10];

    //修改成你想要的数字
    unsigned int guess = 2147483647;

    unsigned int low = 0, high = 4294967295;

    while (1) {
        printf("%u\n", guess);
        fflush(stdout);
        scanf("%s", res);

        switch (res[0]) {
            case 'G': {
                high = guess - 1;
                guess = low + (high - low) / 2;
                break;
            }
            case 'L': {
                low = guess + 1;
                guess = low + (high - low) / 2;
                //不要写成(high + low) / 2！！！
                //虽然数学上看是一样的，但是这个时候low + high
                //已经超出了unsigned int的范围，会导致上溢！
                //同理case 'G'也不要写成(high + low) / 2！！！
                break;
            }
            case 'E': return 0;
            case 'O': return 0;
        }
    }
}