#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    vector<unsigned long long> results(n);
    unsigned long long sum = 0;
    for (int i = 0; i < n; i++) {
        int d;
        cin >> d;
        sum += d;
        results[i] = sum;
    }

    for (int i = 0; i < n; i++) {
        cout << results[i] << '\n';
    }

    return 0;
}