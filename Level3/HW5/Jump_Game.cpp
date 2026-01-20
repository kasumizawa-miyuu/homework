#include <bits/stdc++.h>

using namespace std;

int jumpTime[105], dis[105];

int main() {
    int count = 0, num = 0;
    while (scanf("%d", &num) != EOF) {
        dis[count++] = num;
    }
    for (int i = 0; i < count; i++) {
        jumpTime[i] = INT_MAX;
    }
    jumpTime[0] = 0;

    for (int i = 1; i < count; i++) {
        for (int j = 0; j < i; j++) {
            if (j + dis[j] >= i) {
                jumpTime[i] = min(jumpTime[i], jumpTime[j] + 1);
            }
        }
    }

    printf("%d", jumpTime[count - 1]);
}