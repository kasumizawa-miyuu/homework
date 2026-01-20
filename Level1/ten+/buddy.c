#include <stdio.h>
#include <math.h>
#include <stdlib.h>

typedef struct node {
    int id;
    int pow;
    struct node *next;
} Node;

//将大的空间分裂成两个小的空间
//这里不需要用到二级指针是因为cur指向的地址并没有发生改变（吗
void Separate(Node *cur) {
    Node *new = (Node *)malloc(sizeof(Node));
    new->next = cur->next;
    cur->next = new;

    new->id = 0;
    cur->pow--;
    new->pow = cur->pow;
}

int main(void) {
    int n, q;
    scanf("%d %d", &n, &q);
    getchar();

    //初始化原始空间，node表示头节点
    Node *node = (Node *)malloc(sizeof(Node));
    node->id = 0;
    node->pow = n;
    node->next = NULL;

    int count = 1;
    //记录节点个数

    while (q--) {
        char operation;
        scanf("%c", &operation);

        if (operation == 'A') {
            int id, m;
            scanf("%d %d", &id, &m);

            for (int i = 0; i <= 31; i++) {
                if (pow(2, i) >= m) {
                    m = i;
                    break;
                }
            }

            Node *cur = node;
            while (1){
                if (cur->pow == m && cur->id == 0) {
                    cur->id = id;
                    goto next;
                }
                if (cur->next != NULL) {
                    cur = cur->next;
                } else {
                    break;
                }
            }

            //cur重新指向头指针
            cur = node;
            while (cur->pow <= m) {
                cur = cur->next;
            }
            while(1) {
                if (cur->pow > m && cur->id == 0) {
                    do {
                        Separate(cur);
                        count++;
                    } while (cur->pow > m);

                    cur->id = id;
                    goto next;
                }
                cur = cur->next;
            }
        }

        if (operation == 'Q') {
            Node *cur = node;

            printf("%d\n", count);
            for (int i = 1; i <= count; i++) {
                printf("%d ", cur->id);
                cur = cur->next;
            }
            printf("\n");
        }

        next:
        getchar();
    }

    while (node != NULL) {
        Node *cur = node;
        node = node->next;
        free(cur);
    }
}