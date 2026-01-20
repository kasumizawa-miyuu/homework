#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int val;
    struct Node* next;
    struct Node* prev;
} Node;

Node* heads[1000005];
Node* tails[1000005];

void pour(int from, int to) {
    // 如果from栈为空，直接返回
    if (heads[from] == NULL) {
        return;
    }

    // 如果to栈为空，直接连接
    if (tails[to] == NULL) {
        heads[to] = tails[from];
        tails[to] = heads[from];
    } else {
        // 连接两个链表：to_tail -> from_head
        if (tails[to]->next == NULL) {
            tails[to]->next = tails[from];
        } else {
            tails[to]->prev = tails[from];
        }
        if (tails[from]->next == NULL) {
            tails[from]->next = tails[to];
        } else {
            tails[from]->prev = tails[to];
        }

        tails[to] = heads[from];
    }

    // 清空from栈
    heads[from] = NULL;
    tails[from] = NULL;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    // 初始化每个栈，每个栈包含一个元素
    for (int i = 1; i <= n; i++) {
        Node* node = malloc(sizeof(Node));
        node->val = i;
        node->next = NULL;
        node->prev = NULL;

        heads[i] = node;
        tails[i] = node;
    }

    // 执行m次操作
    for (int i = 0; i < m; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        pour(x, y);
    }

    // 输出每个栈的内容
    for (int i = 1; i <= n; i++) {
        if (heads[i] == NULL) {
            printf("0\n");
        } else {
            printf("%d ", heads[i]->val);
            Node* cur = heads[i]->next == NULL ? heads[i]->prev : heads[i]->next;
            int before = heads[i]->val;

            while (cur != NULL) {
                printf("%d ", cur->val);
                if (cur->next == NULL || cur->prev == NULL) break;
                if (cur->next->val == before) {
                    before = cur->val;
                    cur = cur->prev;
                } else {
                    before = cur->val;
                    cur = cur->next;
                }
            }
            printf("\n");
        }
    }

    return 0;
}