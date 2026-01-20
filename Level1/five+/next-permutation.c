#include <stdio.h>

int arr[2005] = {0};

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
    }

    int middle = 0;
    for (int i = n; i >= 1; i--) {
        if (arr[i] > arr[i - 1]) {
            middle = i;
            break;
        }
    }

    int swap = 3000, swapi = 0;
    for (int i = n; i >= middle; i--) {
        if (arr[i] > arr[middle - 1] && arr[i] < swap) {
            swap = arr[i];
            swapi = i;
        }
    }

    int tem1 = arr[middle - 1];
    arr[middle - 1] = arr[swapi];
    arr[swapi] = tem1;

    for (int i = n; i > middle + (n - middle) / 2; i--) {
        int tem2 = arr[i];
        arr[i] = arr[middle - i + n];
        arr[middle - i + n] = tem2;
    }

    for (int i = 1; i <= n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}