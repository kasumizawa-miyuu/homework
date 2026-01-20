#include <bits/stdc++.h>

using namespace std;

int score[205], leftCandy[205], rightCandy[205];

int main() {
    int count = 0, num = 0;
    while (scanf("%d", &num) != EOF) {
        score[count++] = num;
    }
    for (int i = 0; i < count; i++) {
        leftCandy[i] = 1;
        rightCandy[i] = 1;
    }

    for (int i = 0; i < count - 1; i++) {
        if (score[i] < score[i + 1]) {
            rightCandy[i + 1] = rightCandy[i] + 1;
        }
    }
    for (int i = count - 1; i > 0; i--) {
        if (score[i] < score[i - 1]) {
            leftCandy[i - 1] = leftCandy[i] + 1;
        }
    }

    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += max(leftCandy[i], rightCandy[i]);
    }
    printf("%d", sum);
}