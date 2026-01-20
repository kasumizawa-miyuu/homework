#include <stdio.h>

char stack[100];

int main(void) {
    int top = 0;

    int n = 0;
    scanf("%d",&n);

    while(n) {
        char manufacture[10];
        scanf("%s",manufacture);

        if (manufacture[0] == 'p' && manufacture[1] == 'u') {
            top++;
            char m;
            getchar();
            //getchar()会读入空格，用于消除push m之间的空格
            //否则后面scanf会出问题
            scanf("%c", &m);
            stack[top] = m;
        } else if (manufacture[0] == 'p' && manufacture[1] == 'o') {
            if (top == 0) {
                printf("Empty\n");
            } else {
                stack[top] = '\0';
                top--;
            }
        } else if (manufacture[0] == 't') {
            if (top == 0) {
                printf("Empty\n");
            } else {
                printf("%c\n", stack[top]);
            }
        } else {
            if (top == 0) {
                printf("Empty\n");
            } else {
                for (int i = top; i >= 1; i--) {
                    printf("| %c |\n", stack[i]);
                }
                printf("|===|\n");
            }
        }

        n--;
    }
}