#include <bits/stdc++.h>

using namespace std;

int main() {
    int N;
    scanf("%d", &N);

    int front = 0, rear = 0, count = 0;
    int *queue = new int[N];

    string op;
    while (cin >> op) {
        if (op == "enqueue") {
            int x;
            scanf("%d", &x);
            if (count >= N) {
                printf("Overflow\n");
                continue;
            }

            queue[rear] = x;
            rear = (rear + 1) % N;
            count++;
        }
        else if (op == "dequeue") {
            if (count <= 0) {
                printf("Underflow\n");
                continue;
            }

            front = (front + 1) % N;
            count--;
        }
        else if (op == "front") {
            if (count > 0) {
                printf("%d\n", queue[front]);
            } else {
                printf("-1\n");
            }
        }
        else if (op == "rear") {
            if (count > 0) {
                printf("%d\n", rear - 1 >= 0 ? queue[rear - 1] : queue[N - 1]);
            } else {
                printf("-1\n");
            }
        }
        else if (op == "isEmpty") {
            if (count == 0) {
                printf("True\n");
            } else {
                printf("False\n");
            }
        }
        else if (op == "isFull") {
            if (count == N) {
                printf("True\n");
            } else {
                printf("False\n");
            }
        }
    }

    delete[] queue;
    return 0;
}