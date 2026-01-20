#include <bits/stdc++.h>

using namespace std;

int main() {
    int count1 = 0, count2 = 0;

    string op;
    while (cin >> op) {
        if (op == "enqueue") {
            printf("push A\n");
            count1++;
        }
        else if (op == "dequeue") {
            if (!count2) {
                for (int i = 0; i < count1; i++) {
                    printf("move A B\n");
                }
                count2 = count1;
                count1 = 0;
            }
            printf("pop B\n");
            count2--;
        }
    }

    return 0;
}