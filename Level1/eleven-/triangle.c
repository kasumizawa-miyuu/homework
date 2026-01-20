#include <stdio.h>
#include <math.h>

void Triangle(int n) {
    if (n == 1) {
        printf(" /\\ \n/__\\");
        return;
    }
    int space = (int)pow(2, n - 1);
    for (int i = 1; i <= space; i++) {
        printf(" ");
    }
    Triangle(n - 1);
    printf("\n");
}

int main(void) {
    int n;
    scanf("%d", &n);

    Triangle(n);
}