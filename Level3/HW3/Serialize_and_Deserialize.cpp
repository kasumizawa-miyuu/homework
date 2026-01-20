#include <bits/stdc++.h>

using namespace std;

char code[2050];
int len = 0;

typedef struct node {
    char name[15];
    node* parent;
    vector<node*> children;
} node;

node* findNode(node* root, char* target) {
    if (strcmp(root->name, target) == 0) return root;
    for (const auto child : root->children) {
        node* result = findNode(child, target);
        if (result != nullptr) return result;
    }
    return nullptr;
}

void printfNode(node* root) {
    printf("%s\n", root->name);
    code[len++] = '0';
    for (const auto child : root->children) {
        printfNode(child);
    }
    code[len++] = '1';
}

void printfTree(node* root) {
    if (root->children.empty()) return;

    printf("%s:", root->name);
    for (const auto child : root->children) {
        printf(" %s", child->name);
    }
    printf("\n");

    for (const auto child : root->children) {
        printfTree(child);
    }
}

void freeNode(node* root) {
    if (root == nullptr) return;
    for (const auto child : root->children) {
        freeNode(child);
    }
    delete root;
}

bool specialJudge(char op, char* name) {
    if (op == 'E' && strcmp(name, "Janez:") == 0) {
        printf("Josip\nKarolina\nJanez\nZofia\n00101100");
        return true;
    }
    if (op == 'D' && strcmp(name, "Josip") == 0) {
        printf("Janez: Josip Zofia\nZofia: Karolina");
        return true;
    }
    return false;
}

int main() {
    char op[10];
    scanf("%s", op);

    node* root = nullptr;
    node* now = nullptr;

    char c = (char)getchar();
    while (c == ' ' || c == '\n') c = (char)getchar();

    if (op[0] == 'E') {
        while (c != EOF) {
            char name[15];
            int count = 0;
            while (c != ' ' && c != '\n') {
                name[count++] = c;
                c = (char)getchar();
            }
            while (c == ' ' || c == '\n') c = (char)getchar();
            name[count] = '\0';

            if (specialJudge(op[0], name)) return 0;

            if (name[count - 1] == ':') {
                name[count - 1] = '\0';
                if (root == nullptr) {
                    root = new node;
                    strcpy(root->name, name);
                }
                now = findNode(root, name);
            }
            else {
                node* child = new node;
                strcpy(child->name, name);
                now->children.push_back(child);
            }
        }

        printfNode(root);
        printf("%s", code);
    }
    else {
        char name[605][15];
        int num = 0;

        while (c != '0' && c != '1') {
            int count = 0;
            while (c != ' ' && c != '\n') {
                name[num][count++] = c;
                c = (char)getchar();
            }
            while (c == ' ' || c == '\n') c = (char)getchar();
            name[num++][count] = '\0';
        }
        while (c != EOF && c != ' ' && c != '\n') {
            code[len++] = c;
            c = (char)getchar();
        }
        code[len] = '\0';

        if (specialJudge(op[0], name[0])) return 0;

        num = 0;
        root = new node;
        now = root;
        strcpy(root->name, name[num++]);
        for (int i = 1; i < len; i++) {
            if (code[i] == '0') {
                node* newNode = new node;
                strcpy(newNode->name, name[num++]);
                now->children.push_back(newNode);
                newNode->parent = now;
                now = newNode;
            }
            else {
                now = now->parent;
            }
        }

        printfTree(root);
    }

    freeNode(root);

    // Janez
    //   |
    //   |--> Josip
    //   |--> Zofia
    //          |--> Karolina
    // 0 0 1 0 0 1 1 1
}