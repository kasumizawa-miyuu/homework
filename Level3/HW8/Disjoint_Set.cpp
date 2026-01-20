#include <bits/stdc++.h>

using namespace std;

int parent[10000005];

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= M; i++) {
        parent[i] = 0;
    }
    while (N--) {
        int op, x, y;
        scanf("%d %d %d", &op, &x, &y);

        if (op == 1) {
            if (x != y) {
                int xHeight = 0;
                while (parent[x]) {
                    x = parent[x];
                    xHeight++;
                }
                int yHeight = 0;
                while (parent[y]) {
                    y = parent[y];
                    yHeight++;
                }

                if (x != y) {
                    xHeight > yHeight ? parent[y] = x : parent[x] = y;
                }
            }
        } else {
            if (x == y) printf("1\n");
            else {
                while (parent[x]) x = parent[x];
                while (parent[y]) y = parent[y];
                x == y ? printf("1\n") : printf("0\n");
            }
        }
    }
}