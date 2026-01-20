#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    char str[25];
    int num;
    int tar;
    struct node *next;
    struct node *target;
} Node;

void Free(Node *head) {
    while (head!= NULL) {
        Node *cur = head;
        head = head->next;
        free(cur);
    }
}

//将每个节点的指针存入数组
Node *nodes[100005] = {NULL};

int main(void) {
    int n;
    scanf("%d", &n);

    //初始化头节点
    Node *head = (Node *)malloc(sizeof(Node));
    scanf("%s", head->str);
    head->num = 1;
    scanf("%d", &head->tar);
    head->next = NULL;
    head->target = NULL;
    nodes[1] = head;

    //读入剩余节点
    Node *cur = head;
    for (int i = 2; i <= n; i++) {
        Node *new = (Node *)malloc(sizeof(Node));
        scanf("%s", new->str);
        new->num = i;
        scanf("%d", &new->tar);
        new->next = NULL;
        new->target = NULL;
        nodes[i] = new;

        cur->next = new;
        cur = new;
    }

    //将每个节点的target指针指向第tar个节点
    Node *cur1 = head;
    for (int i = 1; i <= n; i++) {
        if (cur1->tar > n || cur1->tar < 1) {
            cur1->target = NULL;
        } else {
            cur1->target = nodes[cur1->tar];
        }

        cur1 = cur1->next;
    }

    //题目只需要考虑头节点出发能不能找到环
    //所以不需要循环来判断每一个节点作起点的时候能不能找到环
    //（但是有个小丑这么做了，然后调了四个小时找不到错在哪里）
    Node *start = head;
    if (start->target == NULL ||
            (start->target != NULL && start->target->target == NULL)) {
        goto next;
            }

    //快慢指针找环，时间复杂度只有O(n)，非常好用
    Node *cur3 = start->target;
    Node *cur4 = start->target->target;
    while (cur3 != cur4) {
        if (cur3->target == NULL || cur4->target == NULL ||
            (cur4->target != NULL && cur4->target->target == NULL)) {
            goto next;
            }
        cur3 = cur3->target;
        cur4 = cur4->target->target;
    }

    //找到环了
    //通过将其中一个指针指回start节点，另一个指针不变
    //再让两个指针以相同速度前进，重合的时候就是离start最近的节点，即环的起点
    cur3 = start;
    while (cur3 != cur4) {
        cur3 = cur3->target;
        cur4 = cur4->target;
    }
    printf("%s\n", cur3->str);
    Free(head);
    return 0;

    //找不到环
    next:
    printf("-1\n");
    Free(head);
}