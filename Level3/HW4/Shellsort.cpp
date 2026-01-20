#include <bits/stdc++.h>

using namespace std;

int N;
vector<int> nums;

void ShellSort(vector<int>& nums) {
    for (int gap = N / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < N; i++) {
            int temp = nums[i];
            int j;
            for (j = i; j >= gap && nums[j - gap] > temp; j -= gap) {
                nums[j] = nums[j - gap];
            }
            nums[j] = temp;
        }
    }
}

int main() {
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        int num;
        scanf("%d", &num);
        nums.push_back(num);
    }

    ShellSort(nums);

    for (int i = 0; i < N; i++) {
        printf("%d ", nums[i]);
    }
}