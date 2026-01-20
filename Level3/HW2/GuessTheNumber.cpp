#include <bits/stdc++.h>

using namespace std;

int main() {
    unsigned long long high = ULLONG_MAX;
    unsigned long long low = 0;

    while (true) {
        unsigned long long now = low + (high - low) / 2;
        cout << now << endl;

        string str;
        cin >> str;
        if (str == "Correct" || str == "GameOver") return 0;
        if (str == "TooBig") high = now - 1;
        else low = now + 1;
    }
}