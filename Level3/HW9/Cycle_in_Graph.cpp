#include <bits/stdc++.h>

using namespace std;

vector<int> path[100005];
int state[100005]; // 0:未访问, 1:正在访问中, 2:已访问完成

int N, M;

bool isCycle(int start) {
    state[start] = 1;
    for (int end : path[start]) {
        if (state[end] == 1) return true;
        if (state[end] == 0 && isCycle(end)) return true;
    }
    state[start] = 2;
    return false;
}

int main() {
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= M; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        path[u].push_back(v);
    }

    for (int i = 1; i <= N; i++) {
        if (state[i] == 0 && isCycle(i)) {
            printf("YES");
            return 0;
        }
    }
    printf("NO");
}