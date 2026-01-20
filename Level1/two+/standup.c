#include <stdio.h>

int main(void){
    int n = 0;
    scanf("%d", &n);
    
    int arr[n + 1];
    for (int i = 0; i <= n - 1; i++) {
        scanf("%d ", &arr[i]);
    }

    int tuo = 0, sum = 0;
    for (int i = 0; i <= n - 1; i++) {
        sum = sum + arr[i];
        while (tuo + sum < i + 1) {
            //简单的循环考虑能不能用while来代替for，防止超时
            tuo++;
        }
    }

    printf("%d", tuo);
    return 0;
}