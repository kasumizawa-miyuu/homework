#include <stdio.h>
#include <math.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int digit = 0;
    if (n == 0) {
        digit = 0;
    } else {
        for (int i = 0; i >= 0; i++) {
            if (n / pow(10, i) >= 1) {
                digit ++;
            } else {
                break;
            }
        }
    }
    //极其丑陋的求位数代码

    int sum = 0;
    int arr[15] = {0};
    for (int i = 1; i <= digit; i++) {
        int power = pow(10, i);
        arr[i] = (n % power - sum) / (power / 10);
        sum += arr[i];
    }
    //将每一位的数字存入数组，sum是用来去掉比该位小的几位数字
    //同样是极其丑陋

    int selfpower =0;
    for (int i = 1; i <= digit; i++) {
        selfpower += pow(arr[i], digit);
    }

    if (selfpower == n) {
        printf("%d", digit);
    } else {
        printf("0");
    }

    return 0;
}