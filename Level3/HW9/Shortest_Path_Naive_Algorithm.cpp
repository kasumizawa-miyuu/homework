#include <bits/stdc++.h>

using namespace std;

int length[100005];
vector<int> path[100005];
vector<int> neighbors;

int N, M;

void printPath() {
    for (int i = 2; i <= N; i++) {
        printf("%d ", length[i]);
    }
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
        length[i] = -1;
    }
    length[1] = 0;
    neighbors.push_back(1);

    int len = 1;
    while(!neighbors.empty()) {
        vector<int> newNeighbors;
        for (int i = 0; i < neighbors.size(); i++) {
            int start = neighbors[i];
            for (int j = 0; j < path[start].size(); j++) {
                int end = path[start][j];
                if (length[end] == -1) {
                    length[end] = len;
                    newNeighbors.push_back(end);
                }
            }
        }

        neighbors = newNeighbors;
        len++;
    }

    printPath();
}