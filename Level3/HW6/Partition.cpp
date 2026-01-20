#include <bits/stdc++.h>

using namespace std;

int target;
vector<int> nums;

int main() {
    int num;
    while (scanf("%d", &num) != EOF) {
        target += num;
        nums.push_back(num);
    }

    if (target % 2 == 1) {
        printf("0");
        return 0;
    }
    target /= 2;

    vector dp(target + 1, false);
    dp[0] = true;
    for (int i = 0; i < nums.size(); i++) {
        for (int j = target; j >= nums[i]; j--) {
            if (dp[j - nums[i]]) {
                dp[j] = true;
            }
        }
    }

    if (dp[target]) printf("1");
    else printf("0");
}