#include <bits/stdc++.h>

using namespace std;

vector<int> path[100005];
int state[100005];

int N, M;

bool setState(int start) {
    int nextCode = state[start] == 1 ? 2 : 1;
    for (int end : path[start]) {
        if (state[end] == 0) {
            state[end] = nextCode;
            if (!setState(end)) return false;
        } else if (state[end] != nextCode) {
            return false;
        }
    }
    return true;
}

int main() {
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= M; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        path[u].push_back(v);
        path[v].push_back(u);
    }

    for (int i = 1; i <= N; i++) {
        if (state[i] != 0) continue;
        state[i] = 1;
        if (!setState(i)) {
            printf("NO");
            return 0;
        }
    }
    for (int i = 1; i <= N; i++) {
        if (state[i] == 0) {
            printf("NO");
            return 0;
        }
    }

    printf("YES\n");
    for (int i = 1; i <= N; i++) {
        if (state[i] == 1) printf("%d ", i);
    }
    printf("\n");
    for (int i = 1; i <= N; i++) {
        if (state[i] == 2) printf("%d ", i);
    }
}