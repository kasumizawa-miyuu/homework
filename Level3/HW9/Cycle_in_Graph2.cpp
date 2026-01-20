#include <bits/stdc++.h>

using namespace std;

vector<int> path[100005];
vector<int> topo;
int inDegree[100005];

int N, M;

int main() {
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= M; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        path[u].push_back(v);
        inDegree[v]++;
    }

    queue<int> queue;
    for (int i = 1; i <= N; i++) {
        if (inDegree[i] == 0) queue.push(i);
    }

    while (!queue.empty()) {
        int start = queue.front();
        queue.pop();
        topo.push_back(start);

        for (int end : path[start]) {
            inDegree[end]--;
            if (inDegree[end] == 0) queue.push(end);
        }
    }

    if (topo.size() != N) {
        printf("YES");
    } else {
        printf("NO\n");
        for (int i = 0; i < topo.size(); i++) {
            printf("%d ", topo[i]);
        }
    }
}