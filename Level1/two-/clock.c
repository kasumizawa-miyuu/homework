#include <stdio.h>

int main(void) {
    char t[100];
    scanf("%s", t);

    int h, m;
    sscanf(t, "%d:%d", &h, &m);

    if (h >= 12) {
        if (h == 12 && m == 00) {
            printf("%.2d:%.2d p.m.", h, m);
        } else {
            h = h - 12;
            printf("%.2d:%.2d p.m.", h, m);
        }
    } else {
        if (h == 0 && m == 0) {
            printf("%.2d:%.2d a.m.", h, m);
        } else {
            printf("%.2d:%.2d a.m.", h, m);
        }
    }
    //所以中午12点和凌晨0点的12小时制到底怎么表示呢？？？

    return 0;
}