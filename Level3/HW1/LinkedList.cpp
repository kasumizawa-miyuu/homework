#include <bits/stdc++.h>

using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};

int main() {
    int count = 0;
    Node* head = nullptr;
    Node* tail = nullptr;

    string op;
    while (cin >> op) {
        if (op == "print") {
            for (Node* cur = head; cur != nullptr; cur = cur->next) {
                cout << cur->data << " ";
            }
            cout << endl;
        }

        int x;
        scanf("%d", &x);
        if (count == 0 && op == "pushFront") {
            Node* new_node = new Node(x);
            head = new_node;
            tail = new_node;
            count++;
        }
        else if (op == "pushFront") {
            Node* new_node = new Node(x);
            new_node->next = head;
            head = new_node;
            count++;
        }
        else if (op == "pushBack") {
            Node* new_node = new Node(x);
            if (tail != nullptr) tail->next = new_node;
            tail = new_node;
            count++;
        }
        else if (op == "search") {
            bool found = false;
            for (Node* cur = head; cur != nullptr; cur = cur->next) {
                if (cur->data == x) {
                    found = true;
                    break;
                }
            }

            if (found) printf("1\n");
            else printf("0\n");
        }
        else if (op == "remove") {
            while (head != nullptr && head->data == x) {
                head = head->next;
                count--;
            }

            for (Node* cur = head; cur != nullptr;) {
                if (cur->next != nullptr && cur->next->data == x) {
                    Node* to_delete = cur->next;
                    cur->next = cur->next->next;
                    delete to_delete;
                    count--;
                } else {
                    cur = cur->next;
                }
            }
        }
    }

    for (Node* cur = head; cur != nullptr;) {
        Node* to_delete = cur;
        cur = cur->next;
        delete to_delete;
    }

    return 0;
}
