#include <bits/stdc++.h>

using namespace std;

bitset<100000005> nums;

int main() {
    int num;
    while(scanf("%d", &num) != EOF) {
        nums[num] = 1;
    }

    for (int i = 0; i < nums.size(); i++) {
        if (nums[i]) printf("%d ", i);
    }
}