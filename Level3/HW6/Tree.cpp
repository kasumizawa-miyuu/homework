#include <bits/stdc++.h>

using namespace std;

int n;
vector<vector<int>> tree;
vector<int> treeSize, ans;

void calSize(int root, int parent) {
    treeSize[root] = 1;
    for (int i = 0; i < tree[root].size(); i++) {
        if (tree[root][i] == parent) continue;
        calSize(tree[root][i], root);
        treeSize[root] += treeSize[tree[root][i]];
    }
}

int calAns(int root, int parent, int depth) {
    int sum = depth;
    for (int i = 0; i < tree[root].size(); i++) {
        if (tree[root][i] == parent) continue;
        sum += calAns(tree[root][i], root, depth + 1);
    }
    return sum;
}

void allAns(int root, int parent) {
    for (int i = 0; i < tree[root].size(); i++) {
        if (tree[root][i] == parent) continue;
        ans[tree[root][i]] = ans[root] + n - 2 * treeSize[tree[root][i]];
        allAns(tree[root][i], root);
    }
}

int main() {
    scanf("%d", &n);
    tree.resize(n + 5);
    treeSize.resize(n + 5);
    ans.resize(n + 5);

    for (int i = 1; i < n; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    calSize(0, -1);
    ans[0] = calAns(0, -1, 0);
    allAns(0, -1);
    for (int i = 0; i < n; i++) {
        printf("%d ", ans[i]);
    }
}