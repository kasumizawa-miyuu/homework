#include <bits/stdc++.h>

using namespace std;

vector<int> path[105];
int inDegree[105];
bool visited[105];

int N;

int main() {
    scanf("%d", &N);

    int u;
    while (scanf("%d", &u) != EOF) {
        int v;
        scanf("%d", &v);
        path[u].push_back(v);
        inDegree[v]++;
        path[v].push_back(u);
        inDegree[u]++;
    }

    vector<int> queue;
    for (int i = 0; i < N; i++) {
        if (inDegree[i] == 1) queue.push_back(i);
    }

    int remaining = N;
    int height = 0;
    while (remaining > 2) {
        vector<int> newQueue;
        for (int start : queue) {
            visited[start] = true;
            for (int end : path[start]) {
                if (!visited[end]) {
                    inDegree[end]--;
                    if (inDegree[end] == 1) {
                        newQueue.push_back(end);
                    }
                    break;
                }
            }
        }
        remaining -= (int)queue.size();

        queue = newQueue;
        height++;
    }

    printf("%d", remaining == 1 ? height : height + 1);
}