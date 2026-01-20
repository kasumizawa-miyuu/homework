#include <bits/stdc++.h>

using namespace std;

int way[10005];
int danger[105][105];
int dist[105][105];

int N, M;

int main() {
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= M; i++) {
        scanf("%d", &way[i]);
    }
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            scanf("%d", &danger[i][j]);
            dist[i][j] = danger[i][j];
        }
    }

    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    long long total = 0;
    for (int i = 1; i < M; i++) {
        total += dist[way[i]][way[i + 1]];
    }

    printf("%lld", total);
}