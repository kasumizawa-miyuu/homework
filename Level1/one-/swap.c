#include <stdio.h>

// int main(void){
//     int x;
//     scanf("%d", &x);
//     int a = x / 100;
//     int b = ((x % 100) -(x % 10)) / 10;
//     int c = (x % 100) % 10;
//     printf("%d", a + (b * 10) + (c * 100));
// }

int main(void){
    char a, b, c;
    a = getchar();
    b = getchar();
    c = getchar();
    //将数字的每一位作为字符输入，好好看好好学
    printf("%c%c%c", c, b, a);
}