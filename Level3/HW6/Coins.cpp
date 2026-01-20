#include <bits/stdc++.h>

using namespace std;

int coins[105], targets[1005];

int main() {
    int target, c, num = 0;
    scanf("%d", &target);
    while (scanf("%d", &c) != EOF) {
        coins[num++] = c;
    }

    qsort(coins, num, sizeof(int),
        [](const void *a, const void *b) -> int {
            return *(int *)a - *(int *)b;
        });

    targets[0] = 1;
    for (int i = 0; i < num; i++) {
        for (int j = coins[i]; j <= target; j++) {
            targets[j] += targets[j - coins[i]];
        }
    }

    printf("%d", targets[target]);
}