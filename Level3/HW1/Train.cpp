#include <bits/stdc++.h>

using namespace std;

int main() {
    int* trains = new int[100000];
    int train, trainCount = 0;
    while (cin >> train) {
        trains[trainCount] = train;
        trainCount++;
    }

    bool valid = true;

    int* spur = new int[trainCount];
    int spurCount = 0, number = 1;
    for (int i = 0; i < trainCount; i++) {
        if (trains[i] == number) {
            number++;
        } else if (trains[i] > number) {
            while (trains[i] > number) {
                spur[spurCount++] = number;
                number++;
            }
            number++;
        } else {
            if (spur[spurCount - 1] == trains[i]) {
                spurCount--;
            } else {
                valid = false;
                break;
            }
        }
    }

    if (valid) printf("YES");
    else printf("NO");

    return 0;
}