#include <bits/stdc++.h>

using namespace std;

int a[1000005];

int main() {
    int K;
    cin >> K;

    int count = 0;
    while (cin >> a[count]) count++;

    sort(a, a + count, greater<int>());
    cout << a[K - 1] << endl;
}