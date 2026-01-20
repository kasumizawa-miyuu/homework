#include <bits/stdc++.h>

using namespace std;

typedef struct node {
    int val = -1;
    int height = 1;
    int size = 1;
    node *left = nullptr;
    node *right = nullptr;
} node;

node *root = nullptr;

int getHeight(node* n) {
    return n ? n->height : 0;
}

int getSize(node* n) {
    return n ? n->size : 0;
}

int getBalance(node* n) {
    return n ? getHeight(n->left) - getHeight(n->right) : 0;
}

void updateNode(node* n) {
    if (n) {
        n->height = max(getHeight(n->left), getHeight(n->right)) + 1;
        n->size = getSize(n->left) + getSize(n->right) + 1;
    }
}

node* rightRotate(node* y) {
    node* x = y->left;
    node* z = x->right;

    x->right = y;
    y->left = z;

    updateNode(y);
    updateNode(x);
    return x;
}

node* leftRotate(node* x) {
    node* y = x->right;
    node* z = y->left;

    y->left = x;
    x->right = z;

    updateNode(x);
    updateNode(y);
    return y;
}

node* insertNode(node* r, int x) {
    if (!r) {
        node* newNode = new node;
        newNode->val = x;
        return newNode;
    }

    if (x < r->val) {
        r->left = insertNode(r->left, x);
    } else if (x > r->val) {
        r->right = insertNode(r->right, x);
    } else return r;

    updateNode(r);
    int balance = getBalance(r);

    if (balance > 1 && x <= r->left->val) {
        return rightRotate(r);
    }
    if (balance < -1 && x > r->right->val) {
        return leftRotate(r);
    }
    if (balance > 1 && x > r->left->val) {
        r->left = leftRotate(r->left);
        return rightRotate(r);
    }
    if (balance < -1 && x <= r->right->val) {
        r->right = rightRotate(r->right);
        return leftRotate(r);
    }

    return r;
}

void insertX(int x) {
    root = insertNode(root, x);
}

node* findX(int x) {
    node *cur = root;
    while (true) {
        if (cur == nullptr) return nullptr;
        if (x == cur->val) return cur;
        if (x < cur->val) cur = cur->left;
        else cur = cur->right;
    }
}

node* minValueNode(node* n) {
    node* cur = n;
    while (cur->left) cur = cur->left;
    return cur;
}

node* deleteNode(node* r, int x) {
    if (!r) return r;

    if (x < r->val) {
        r->left = deleteNode(r->left, x);
    } else if (x > r->val) {
        r->right = deleteNode(r->right, x);
    } else {
        if (!r->left || !r->right) {
            node* temp = r->left ? r->left : r->right;
            if (!temp) {
                temp = r;
                r = nullptr;
            } else {
                *r = *temp;
            }
            delete temp;
        } else {
            node* temp = minValueNode(r->right);
            r->val = temp->val;
            r->right = deleteNode(r->right, temp->val);
        }
    }

    if (!r) return r;

    updateNode(r);
    int balance = getBalance(r);

    if (balance > 1 && getBalance(r->left) >= 0) {
        return rightRotate(r);
    }
    if (balance > 1 && getBalance(r->left) < 0) {
        r->left = leftRotate(r->left);
        return rightRotate(r);
    }
    if (balance < -1 && getBalance(r->right) <= 0) {
        return leftRotate(r);
    }
    if (balance < -1 && getBalance(r->right) > 0) {
        r->right = rightRotate(r->right);
        return leftRotate(r);
    }

    return r;
}

void deleteX(int x) {
    root = deleteNode(root, x);
}

int countBiggerThanX(node* r, int x) {
    if (r == nullptr) return 0;
    if (x < r->val) {
        return 1 + getSize(r->right) + countBiggerThanX(r->left, x);
    } else {
        return countBiggerThanX(r->right, x);
    }
}

void freeNode(node* r) {
    if (r == nullptr) return;
    freeNode(r->left);
    freeNode(r->right);
    delete r;
}

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int op, x;
        scanf("%d %d", &op, &x);

        switch(op) {
            case 1: {
                insertX(x);
                break;
            }
            case 2: {
                if (findX(x) != nullptr) printf("0\n");
                else printf("1\n");
                break;
            }
            case 3: {
                deleteX(x);
                break;
            }
            case 4: {
                printf("%d\n", countBiggerThanX(root, x));
                break;
            }
            default: break;
        }
    }

    freeNode(root);
}

// 上面是AVL树的写法，下面是BST的写法
// 谨记树里面不能有重复元素！因此插入的时候如果碰到相同元素直接返回即可，不要再执行插入操作
// 就这牛魔的原因害我以为BST过不了，才写了AVL

// #include <bits/stdc++.h>
//
// using namespace std;
//
// typedef struct node {
//     int val = -1;
//     int leftSize = 0;
//     int rightSize = 0;
//     node *left = nullptr;
//     node *right = nullptr;
// } node;
//
// node *root = nullptr;
//
// void insertX(int x) {
//     if (root == nullptr) {
//         root = new node;
//         root->val = x;
//     } else {
//         node *cur = root;
//         while (true) {
//             if (x < cur->val) {
//                 if (cur->left == nullptr) {
//                     node *newNode = new node;
//                     newNode->val = x;
//                     cur->left = newNode;
//                     return;
//                 }
//                 cur = cur->left;
//             } else if (x > cur->val){
//                 if (cur->right == nullptr) {
//                     node *newNode = new node;
//                     newNode->val = x;
//                     cur->right = newNode;
//                     return;
//                 }
//                 cur = cur->right;
//             } else return;
//         }
//     }
// }
//
// node* findX(int x) {
//     node *cur = root;
//     while (true) {
//         if (cur == nullptr) return nullptr;
//         if (x == cur->val) return cur;
//         if (x < cur->val) cur = cur->left;
//         else cur = cur->right;
//     }
// }
//
// void deleteX(int x) {
//     node *cur = root;
//     node *parent = nullptr;
//     while (cur != nullptr && cur->val != x) {
//         parent = cur;
//         if (x < cur->val) cur = cur->left;
//         else cur = cur->right;
//     }
//
//     if (cur == nullptr) return;
//     if (cur->left != nullptr && cur->right != nullptr) {
//         node* leftMaxParent = cur;
//         node* leftMax = cur->left;
//         while (leftMax->right != nullptr) {
//             leftMaxParent = leftMax;
//             leftMax = leftMax->right;
//         }
//
//         cur->val = leftMax->val;
//
//         if (leftMaxParent == cur) {
//             leftMaxParent->left = leftMax->left;
//         } else {
//             leftMaxParent->right = leftMax->left;
//         }
//         delete leftMax;
//         return;
//     }
//
//     node* child = cur->left != nullptr ? cur->left : cur->right;
//     if (parent == nullptr) {
//         root = child;
//     } else {
//         if (parent->left == cur) {
//             parent->left = child;
//         } else {
//             parent->right = child;
//         }
//     }
//     delete cur;
// }
//
// int countBiggerThanX(node* r, int x) {
//     if (r == nullptr) return 0;
//     if (x >= r->val) return countBiggerThanX(r->right, x);
//     return 1 + countBiggerThanX(r->right, x) + countBiggerThanX(r->left, x);
// }
//
// void freeNode(node* r) {
//     if (r == nullptr) return;
//     freeNode(r->left);
//     freeNode(r->right);
//     delete r;
// }
//
// int main() {
//     int n;
//     scanf("%d", &n);
//
//     while (n--) {
//         int op, x;
//         scanf("%d %d", &op, &x);
//
//         switch(op) {
//             case 1: {
//                 insertX(x);
//                 break;
//             }
//             case 2: {
//                 if (findX(x) != nullptr) printf("0\n");
//                 else printf("1\n");
//                 break;
//             }
//             case 3: {
//                 deleteX(x);
//                 break;
//             }
//             case 4: {
//                 printf("%d\n", countBiggerThanX(root, x));
//                 break;
//             }
//             default: break;
//         }
//     }
//
//     freeNode(root);
// }