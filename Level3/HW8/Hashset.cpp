#include <bits/stdc++.h>

using namespace std;

vector<int> nums;
unordered_set<int> isIn;

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int n;
        scanf("%d", &n);

        nums.clear();
        isIn.clear();
        while(n--) {
            int num;
            scanf("%d", &num);

            if (isIn.find(num) == isIn.end()) {
                nums.push_back(num);
                isIn.insert(num);
            }
        }

        for (int num : nums) {
            printf("%d ", num);
        }
        printf("\n");
    }
}

// 上面直接使用库自带的unordered_set，下面手搓了hashset
// 手搓的会快些

// #include <bits/stdc++.h>
//
// using namespace std;
//
// const int HASH_SIZE = 10007;
// vector<list<int>> hashset(HASH_SIZE);
// vector<int> nums;
//
// int getIndex(int key) {
//     return (key % HASH_SIZE + HASH_SIZE) % HASH_SIZE;
// }
//
// bool isContain(int key) {
//     int index = getIndex(key);
//     for (int val : hashset[index]) {
//         if (val == key) return true;
//     }
//     return false;
// }
//
// void insert(int key) {
//     if (!isContain(key)) {
//         int index = getIndex(key);
//         hashset[index].push_back(key);
//     }
// }
//
// void clear() {
//     for (auto& list : hashset) {
//         list.clear();
//     }
// }
//
// int main() {
//     int T;
//     scanf("%d", &T);
//
//     while (T--) {
//         int n;
//         scanf("%d", &n);
//
//         nums.clear();
//         clear();
//
//         while (n--) {
//             int num;
//             scanf("%d", &num);
//             if (!isContain(num)) {
//                 insert(num);
//                 nums.push_back(num);
//             }
//         }
//
//         for (int num : nums) {
//             printf("%d ", num);
//         }
//         printf("\n");
//     }
// }