#include <stdio.h>

int poi[100005] = {0};

int Find(int i) {
    if (i == poi[i]) {
        return i;
    }
    return Find(poi[i]);
}

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &poi[i]);
    }

    for (int i = 1; i <= n; i++) {
        printf("%d ", Find(i));
    }
}