#include <stdio.h>

int main(void) {
    int day, year, hour, minute, second;
    char month[10000], weekday[10000];
    scanf("%s %d %d %s %d %d %d",
        month, &day, &year, weekday, &hour, &minute, &second);


    printf("%.3s %.3s %.2d %.2d:%.2d:%.2d %.4d",
        weekday, month, day, hour, minute, second, year);
    return 0;
}