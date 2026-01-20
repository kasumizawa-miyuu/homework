#include <stdio.h>

int main(void) {
    int n = 0;
    scanf("%d", &n);
    getchar ();
    //这里要用getchar ()来去掉换行符
    //否则下面的scanf扫描的时候会把换行符也当作字符储存

    char str[3000];
    for (int i = 1; i <= n; i++) {
        scanf("%c", &str[i]);
    }

    for (int i = 1; i <= n; i++) {
        if (str[i] == '?') {
            str[i] = str[n - i + 1];
        }
    }

    for (int i = 1; i <= n; i++) {
        printf("%c", str[i]);
    }
}