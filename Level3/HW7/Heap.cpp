#include <bits/stdc++.h>

using namespace std;

vector<int> heap; // 最小堆
vector<int> num; // 插入顺序
unordered_map<int, int> posMap; // 待修改数 -> 堆中位置

void push(int x) {
    num.push_back(x);
    heap.push_back(x);

    int pos = heap.size() - 1;
    posMap[x] = pos;

    while (pos > 1 && heap[pos / 2] > heap[pos]) {
        swap(heap[pos / 2], heap[pos]);
        posMap[heap[pos]] = pos;
        posMap[heap[pos / 2]] = pos / 2;
        pos /= 2;
    }
}

void pop() {
    posMap.erase(heap[1]);
    heap[1] = heap.back();
    posMap[heap[1]] = 1;
    heap.pop_back();

    int pos = 1;
    while (pos * 2 < heap.size()) {
        if (pos * 2 + 1 < heap.size()) {
            if (heap[pos] > heap[pos * 2] || heap[pos] > heap[pos * 2 + 1]) {
                if (heap[pos * 2] < heap[pos * 2 + 1]) {
                    swap(heap[pos], heap[pos * 2]);
                    posMap[heap[pos]] = pos;
                    posMap[heap[pos * 2]] = pos * 2;
                    pos *= 2;
                } else {
                    swap(heap[pos], heap[pos * 2 + 1]);
                    posMap[heap[pos]] = pos;
                    posMap[heap[pos * 2 + 1]] = pos * 2 + 1;
                    pos = pos * 2 + 1;
                }
            } else {
                break;
            }
        } else {
            if (heap[pos] > heap[pos * 2]) {
                swap(heap[pos], heap[pos * 2]);
                posMap[heap[pos]] = pos;
                posMap[heap[pos * 2]] = pos * 2;
                pos *= 2;
            } else {
                break;
            }
        }
    }
}

void decrease(int i, int k) {
    int oldVal = num[i];
    num[i] = k;

    int pos = posMap[oldVal];
    heap[pos] = k;
    posMap.erase(oldVal);
    posMap[k] = pos;

    while (pos > 1 && heap[pos / 2] > heap[pos]) {
        swap(heap[pos / 2], heap[pos]);
        posMap[heap[pos]] = pos;
        posMap[heap[pos / 2]] = pos / 2;
        pos /= 2;
    }
}

int main() {
    heap.push_back(0);
    num.push_back(0);

    char cmd[10];
    while (scanf("%s", cmd) != EOF) {
        if (strcmp(cmd, "push") == 0) {
            int x;
            scanf("%d", &x);
            push(x);
        } else if (strcmp(cmd, "pop") == 0) {
            pop();
        } else if (strcmp(cmd, "top") == 0) {
            printf("%d\n", heap[1]);
        } else if (strcmp(cmd, "size") == 0) {
            printf("%zu\n", heap.size() - 1);
        } else if (strcmp(cmd, "decrease") == 0) {
            int i, k;
            scanf("%d %d", &i, &k);
            decrease(i, k);
        }
    }
}