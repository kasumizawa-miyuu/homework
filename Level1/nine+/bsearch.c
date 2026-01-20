#include <stdio.h>
#include <stdlib.h>

int int_cmp (const void* a, const void* b) {
    return (*(int *)a > *(int *)b) - (*(int *)a < *(int *)b);
}

int main(void) {
    int n, q;
    scanf("%d %d", &n, &q);

    int *arr = malloc(1000005 * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    while (q--) {
        int key;
        scanf("%d", &key);

        //要找的key应该是一个指针，指向内容为key的内存，所以取地址
        int *result = bsearch(&key, arr, n,
            sizeof(int), int_cmp);

        if (result == NULL) {
            printf("-1\n");
        } else {
            printf("%d\n", (int)(result - arr));
        }
    }

    free(arr);
}