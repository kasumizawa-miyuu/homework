#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    //全部手搓，不知道有什么意义
    if (n >= 1) {
        printf("1x1=1\n");
    }
    if (n >= 2) {
        printf("1x2=2 2x2=4\n");
    }
    if (n >= 3) {
        printf("1x3=3 2x3=6 3x3=9\n");
    }
    if (n >= 4) {
        printf("1x4=4 2x4=8 3x4=12 4x4=16\n");
    }
    if (n >= 5) {
        printf("1x5=5 2x5=10 3x5=15 4x5=20 5x5=25\n");
    }
    if (n >= 6) {
        printf("1x6=6 2x6=12 3x6=18 4x6=24 5x6=30 6x6=36\n");
    }
    if (n >= 7) {
        printf("1x7=7 2x7=14 3x7=21 4x7=28 5x7=35 6x7=42 7x7=49\n");
    }
    if (n >= 8) {
        printf("1x8=8 2x8=16 3x8=24 4x8=32 5x8=40 6x8=48 7x8=56 8x8=64\n");
    }
    if (n >= 9) {
        printf("1x9=9 2x9=18 3x9=27 4x9=36 5x9=45 6x9=54 7x9=63 8x9=72 9x9=81\n");
    }
}