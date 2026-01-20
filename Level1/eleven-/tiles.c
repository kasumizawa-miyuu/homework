#include <stdio.h>

int Tiles(int n) {
    if (n == 1) {
        return 1;
    }
    if (n == 2) {
        return 2;
    }
    return Tiles(n - 1) + Tiles(n - 2);
}

int main (void) {
    int n;
    scanf("%d", &n);

    printf("%d",Tiles(n));
}