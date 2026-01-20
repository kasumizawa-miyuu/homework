#include <bits/stdc++.h>

using namespace std;

vector<int> path[105];
vector<int> weight[105];
bool visited[105];

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= M; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        path[u].push_back(v);
        weight[u].push_back(w);
        path[v].push_back(u);
        weight[v].push_back(w);
    }

    visited[0] = true;
    vector<int> visitedNode;
    visitedNode.push_back(0);

    int sum = 0;
    for (int i = 1; i <= N - 1; i++) {
        int minWeight = INT_MAX;
        int minNode = -1;

        for (int node : visitedNode) {
            for (int j = 0; j < path[node].size(); j++) {
                int nextNode = path[node][j];
                if (!visited[nextNode] && weight[node][j] < minWeight) {
                    minWeight = weight[node][j];
                    minNode = nextNode;
                }
            }
        }

        visited[minNode] = true;
        visitedNode.push_back(minNode);
        sum += minWeight;
    }

    printf("%d", sum);
}