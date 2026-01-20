#include <bits/stdc++.h>

using namespace std;

vector<pair<int, int>> path[105]; // <end, weight>
int minDis[105];
bool visited[105];

int n, m, s, t;

int main() {
    scanf("%d %d %d %d", &n, &m, &s, &t);
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        path[u].emplace_back(v, w);
        path[v].emplace_back(u, w);
    }

    for (int i = 0; i < n; i++) {
        minDis[i] = INT_MAX;
    }
    minDis[s] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> queue;
    queue.emplace(0, s);

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            for (auto &[end, weight] : path[j]) {
                minDis[end] = min(minDis[end], minDis[j] + weight);
            }
        }
    }

    printf("%d", minDis[t]);
}