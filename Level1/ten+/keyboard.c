#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char str[2000005] = {0};

typedef struct node {
    char c;
    struct node *prev,       // 上一个节点
                *next,       // 下一个节点
                *last_same;  // 上一个大小写相同的节点
} Node;

/*在函数内部对指针本身进行修改，并且让这种修改能够影响到外部调用处的变量时，
 *需要采用传递指针的指针（二级指针）的方式来实现
 *在下面的函数中，如果传入的是Node *Ss和Node *tail，
 *因为参数Ss和tail是按值传递的，意味着在函数内部修改Ss和tail时，
 *只是修改了函数内部这个参数的副本，并不会影响到外部调用时传入的实际指针变量
 *因此这里将参数改为Node **Ss，在函数内部，通过*Ss来访问和操作外部传入的指针变量本身，
 *这样对*Ss进行重新赋值等操作时，就会直接改变外部调用处那个指针变量的值了
 *注意函数调用时要从传入普通指针改为传入指针的地址，即&Ss和&tail
 */

//更新上一个大写或者小写的节点
void UpdateSs(Node **Ss) {
    Node *temp = *Ss;
    *Ss = (*Ss)->last_same;
    free(temp);
}

//删去符合要求的节点，注意多种空指针情况的处理
void Delete(Node **Ss, Node **tail) {
    if(*Ss == NULL) {
        return;
    }
    if ((*Ss)->next == NULL && (*Ss)->prev == NULL) {
        *tail = NULL;
        UpdateSs(Ss);
        return;
    }
    if ((*Ss)->next == NULL) {
        *tail = (*Ss)->prev;
        (*tail)->next = NULL;
        UpdateSs(Ss);
        return;
    }
    if ((*Ss)->prev == NULL) {
        (*Ss)->next->prev = NULL;
        UpdateSs(Ss);
        return;
    }
    (*Ss)->prev->next = (*Ss)->next;
    (*Ss)->next->prev = (*Ss)->prev;
    UpdateSs(Ss);
}

int main(void) {
    int Q;
    scanf_s("%d", &Q);

    //尾指针，上一个大写/小写节点指针
    Node *tail = NULL;
    Node *Same = NULL;
    Node *same = NULL;

    while (Q--) {
        scanf("%s", str);
        if (str[0] == '?') {
            int K = 0;
            scanf_s("%d", &K);

            Node *cur = tail;
            //输出链表结尾K个字符
            for (int i = 1; i <= K - 1; i++) {
                cur = cur->prev;
            }
            while (cur != NULL) {
                printf("%c", cur->c);
                cur = cur->next;
            }
            printf("\n");
        } else {
            int len = (int)strlen(str);

            Node *cur = tail;
            for (int i = 0; i < len; i++) {
                //发现M或m，进行删除操作
                if (str[i] == 'M') {
                    Delete(&Same, &tail);
                    cur = tail;
                    continue;
                }
                if (str[i] == 'm') {
                    Delete(&same, &tail);
                    cur = tail;
                    continue;
                }

                //添加新的节点
                Node *new = (Node *)malloc(sizeof(Node));
                new->c = str[i];
                //更新上一个大小写的节点
                if (new->c >= 'A' && new->c <= 'Z') {
                    new->last_same = Same;
                    Same = new;
                }
                if (new->c >= 'a' && new->c <= 'z') {
                    new->last_same = same;
                    same = new;
                }
                new->prev = cur;
                new->next = NULL;
                if (cur != NULL) {
                    cur->next = new;
                }

                cur = new;
                tail = new;
            }
            if (cur != NULL) {
                cur->next = NULL;
            }
        }
    }

    while (tail != NULL) {
        Node *cur = tail;
        tail = tail->prev;
        free(cur);
    }
}