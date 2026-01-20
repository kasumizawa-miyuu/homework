#include <stdio.h>

int a[1000005] = {0}, b[1000005] = {0};

//二分查找的函数（虽然感觉专门写一个函数没什么必要，但毕竟还是function的作业
int Binary(int const arr[], int n, int t, int bi) {
    //返回的值是a[]的序号，不是a[]的值
    int low = 1, high = n;
    while (low < high - 1) {
        //特别地，low和high只相差1的时候不要继续二分查找
        //因为这个时候两者都有可能是需要的数，只是差值大小不一样而已
        if (t - arr[(low + high) / 2] - bi == 0) {
            return (low + high) / 2;
        } else if (t - arr[(low + high) / 2] - bi > 0) {
            low = (low + high) / 2;
            //不要加1，不然会爆炸
        } else {
            high = (low + high) / 2;
            //不要减1，不然会融化
        }
    }

    //low和high只相差1，判断哪个满足题目的需要
    if (t - arr[high] - bi < 0) {
        return low;
    } else {
        return t - arr[low] - bi <= t - arr[high] - bi ? low : high;
    }
}

int main(void) {
    int n, m, t;
    scanf("%d %d %d", &n, &m, &t);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i <= m; i++) {
        scanf("%d", &b[i]);
    }

    //判断是否存在这样的组合满足题目要求
    for (int i = 1; i <= m; i++) {
        if (t - a[1] - b[i] >= 0) {
            goto next;
        }
    }
    printf("-1");
    return 0;

    next:
    int min = t;
    //对于数组b里面的每一个值，二分查找数组a中满足条件的元素
    //并判断是否为最小值（由于非负，0一定是最小的，直接输出即可）
    for (int i = 1; i <= m; i++) {
        int temp = t - b[i] - a[Binary(a, n, t, b[i])];
        if (temp >= 0 && temp < min) {
            min = temp;
        }
        if (min == 0) {
            break;
        }
    }

    printf("%d", min);
}