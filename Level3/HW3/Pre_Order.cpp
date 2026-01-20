#include <bits/stdc++.h>

using namespace std;

int input[205], preorder[105], inorder[105], postorder[105];
int N = 0;

typedef struct node {
    int val;
    node* left;
    node* right;
} node;

node* buildTree(int* inorder, int* postorder, int size) {
    if (size == 0) return nullptr;

    int rootVal = postorder[size - 1];
    node* root = new node;
    root->val = rootVal;

    int rootIndex = 0;
    while (rootIndex < size && inorder[rootIndex] != rootVal) {
        rootIndex++;
    }

    root->left = buildTree(inorder, postorder, rootIndex);
    root->right = buildTree(inorder + rootIndex + 1,
                           postorder + rootIndex,
                           size - rootIndex - 1);

    return root;
}

void printPreorder(node* root) {
    if (root == nullptr) return;
    printf("%d ", root->val);
    printPreorder(root->left);
    printPreorder(root->right);
}

void freeTree(node* root) {
    if (root == nullptr) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    while(cin >> input[N]) N++;
    N /= 2;
    for (int i = 0; i < N; i++) {
        inorder[i] = input[i];
        postorder[i] = input[N + i];
    }

    node* root = buildTree(inorder, postorder, N);

    printPreorder(root);
    freeTree(root);
}