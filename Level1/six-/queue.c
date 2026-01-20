#include <stdio.h>

int queue[100005];

int main() {
    int n;
    scanf("%d", &n);

    int first = 1;
    int last = 0;

    while (n--) {
        char s[5];
        scanf("%s", s);

        if (s[0] == 'I') {
            getchar();

            int x;
            scanf("%d", &x);
            last++;
            queue[last] = x;
        } else if (s[0] == 'O') {
            printf("%d\n", queue[first]);
            queue[first] = 0;
            first++;
        } else if (s[0] == 'C') {
            printf("%d [", last - first + 1);
            for (int i = first; i <= last - 1; i++) {
                printf("%d,", queue[i]);
            }
            printf("%d]\n", queue[last]);
        }
    }
}