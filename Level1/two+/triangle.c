#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b <= c) {
        printf("not triangle");
    } else {
        if (a == b && b == c) {
            printf("equilateral triangle");
        } else {
            if (c * c == a * a + b * b) {
                printf("right triangle");
            } else {
                if (c * c < a * a + b * b) {
                    printf("acute ");
                } else {
                    printf("obtuse ");
                }
                if (a == b || a == c || b == c) {
                    printf("isosceles ");
                }
                printf("triangle");
            }
        }
    }

    return 0;
}