#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int n = 0;
    scanf("%d", &n);

    int count = 1;

    // bool prime[n];
    //
    // if (n == 2) {
    //     printf("%d", count);
    // } else {
    //     for (int i = 2; i <= n / 2; i++) {
    //         for (int j = 2; j >= i; j++) {
    //             if (i * j <= n) {
    //                 prime[i * j] = false;
    //             }
    //         }
    //     }
    //     for (int i = 3; i <= n; i++) {
    //         if (prime[i]) {
    //             count++;
    //         }
    //     }
    //     printf("%d", count);

    if (n == 2) {
        printf("%d", count);
    } else {
        for (int i = 3; i <= n; i = i + 2) {
            bool prime = true;
            for (int j = 3; j * j <= i; j = j + 2) {
                if (i % j == 0) {
                    prime = false;
                    break;
                }
            }

            if (prime == true) {
                count++;
            }
        }
        printf("%d", count);
    }

    return 0;
}