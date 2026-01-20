#include <bits/stdc++.h>

using namespace std;

int a[500005];
unsigned long long ans = 0;

void Inversions(int low, int high) {
    if (high == low) return;

    int mid = (low + high) / 2;
    Inversions(low, mid);
    Inversions(mid + 1, high);

    int i = low, j = mid + 1;
    int temp[high - low + 5], k = 1;
    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) {
            temp[k++] = a[i];
            i++;
        } else {
            ans += mid - i + 1;
            temp[k++] = a[j];
            j++;
        }
    }
    while (i <= mid) {
        temp[k++] = a[i];
        i++;
    }
    while (j <= high) {
        temp[k++] = a[j];
        j++;
    }

    for (i = low; i <= high; i++) {
        a[i] = temp[i - low + 1];
    }
}

int main() {
    int N;
    scanf("%d", &N);
    if (N == 0) {
        printf("0");
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        scanf("%d", &a[i]);
    }
    Inversions(1, N);
    printf("%llu", ans);
}