#include <stdio.h>

int main(void) {
    int n = 0;
    scanf("%d", &n);

    int arr[100] = {0, n};
    int count = 0;
    for (int i = 1; arr[i] != 495; i++) {
        int a = arr[i] / 100,
            b = arr[i] % 100 / 10,
            c = arr[i] % 10;
        int A = 0, B = 0, C = 0;

        A = a > b ? a : b;
        A = A > c ? A : c;
        C = b < c ? b : c;
        C = C < a ? C : a;
        if (a == A) {
            if (b == C) {
                B = c;
            } else {
                B = b;
            }
        } else if (b == A) {
            if (a == C) {
                B = c;
            } else {
                B = a;
            }
        } else if (c == A) {
            if (a == C) {
                B = b;
            } else {
                B = a;
            }
        }
        //15-37行用了很愚蠢的方法来比较三个数字的大小
        //以后肯定要优化，但是目前的话...能用就行吧

        int n1 = A * 100 + B * 10 + C;
        int n2 = C * 100 + B * 10 + A;
        arr[i + 1] = n1 - n2;
        count++;
    }

    int sum = 0;
    for (int i = 1; i <= count; i++) {
        if (arr[i] > arr[i + 1]) {
            sum = sum + arr[i] - arr[i + 1];
        }
    }
    printf("%d", sum);

    return 0;
    //一次过，爽了XD
}