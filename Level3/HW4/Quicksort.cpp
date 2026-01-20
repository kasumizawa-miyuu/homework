// #include <bits/stdc++.h>
// #include <vector>
//
// using namespace std;
//
// int N;
// vector<int> nums;
//
// // 选定一个 pivot 并将 left 到 right 之间的元素通过 pivot 划分成两部分，然后返回 pivot 的下标
// int _partition (vector<int>& nums, int left, int right) {
//     // 使用随机基准或三数取中法优化
//     int mid = left + (right - left) / 2;
//     if (nums[mid] < nums[left]) swap(nums[left], nums[mid]);
//     if (nums[right] < nums[left]) swap(nums[left], nums[right]);
//     if (nums[right] < nums[mid]) swap(nums[mid], nums[right]);
//     swap(nums[mid], nums[right]); // 将中位数放到最右边作为pivot
//
//     int pivot = nums[right];
//     int i = left - 1;
//
//     for (int j = left; j < right; j++) {
//         if (nums[j] <= pivot) {
//             i++;
//             swap(nums[i], nums[j]);
//         }
//     }
//
//     swap(nums[i + 1], nums[right]);
//     return i + 1;
// }
//
// // 将 nums 通过_partition 划分成两部分，对每个部分调用_quick_sort
// void _quick_sort (vector<int>& nums, int left, int right) {
//     // 对小数组使用插入排序优化
//     if (right - left < 10) {
//         for (int i = left + 1; i <= right; i++) {
//             int key = nums[i];
//             int j = i - 1;
//             while (j >= left && nums[j] > key) {
//                 nums[j + 1] = nums[j];
//                 j--;
//             }
//             nums[j + 1] = key;
//         }
//         return;
//     }
//
//     while (left < right) {
//         if (left >= right) return;
//
//         int pivot_index = _partition(nums, left, right);
//
//         // 优化递归调用，优先处理较小的子数组
//         if (pivot_index - left < right - pivot_index) {
//             _quick_sort(nums, left, pivot_index - 1);
//             left = pivot_index + 1;
//         } else {
//             _quick_sort(nums, pivot_index + 1, right);
//             right = pivot_index - 1;
//         }
//     }
// }
//
// void QuickSort (vector<int>& nums) {
//     _quick_sort (nums, 0, nums.size ()-1);
// }
//
// int main() {
//     scanf("%d", &N);
//     for (int i = 0; i < N; i++) {
//         int num;
//         scanf("%d", &num);
//         nums.push_back(num);
//     }
//
//     QuickSort(nums);
//
//     for (int i = 0; i < N; i++) {
//         printf("%d ", nums[i]);
//     }
// }

#include <bits/stdc++.h>

using namespace std;

int N;
vector<int> nums;

int main() {
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        int num;
        scanf("%d", &num);
        nums.push_back(num);
    }

    qsort(&nums[0], nums.size(), sizeof(int),
        [](const void* a, const void* b) {
            return (*(int*)a - *(int*)b);
    });

    for (int i = 0; i < N; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}