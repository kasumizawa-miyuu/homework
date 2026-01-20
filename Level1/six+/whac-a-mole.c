#include <stdio.h>
#include <limits.h>

//难点在于因为事先要进行地图扩展，横纵坐标都要加上d，很容易导致混乱
//因为要写函数，函数读入的数据是加了d的，但是里面的循环条件不一定

int arr[720][720] = {0};
//地图最大600 + (锤子最大50 * 2) = 700，再开大一些
int position[10000][3] = {0};
//position[][0]存横坐标，position[][1]存纵坐标

//计算第一列的某个点锤下去的总价值
int First(int i, int d) {
    int sum = 0;
    for (int l = 1; l <= 1 + d; l++) {
        for (int k = 1; k <= d + 1 - l; k++) {
            sum += arr[i - k][d + l] + arr[i + k][d + l];
        }
        sum += arr[i][d + l];
    }

    return sum;
}

//计算向右移一步后的总价值，传入的坐标是移动前的坐标
//通过加上右边半圈并减去左边半圈大大减少计算量
//比起每次都要遍历数组中的很多个数要省时得多
int Move(int i, int j, int d, int move) {
    for (int k = 1; k <= d; k++) {
        move += arr[i + d + 1 - k][j + k] + arr[i - d - 1 + k][j + k];
        move -= arr[i + d + 1 - k][j - k + 1] + arr[i - d - 1 + k][j - k + 1];
    }
    move += arr[i][j + d + 1];
    move -= arr[i][j - d];

    return move;
}

int main(void) {
    int n, m, d;
    scanf("%d %d %d", &n, &m, &d);
    //n是行，m是列，不要再写反了！

    for (int i = d + 1; i <= d + n; i++) {
        for (int j = d + 1; j <= d + m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    //价值有可能是负数，所以用INT_MIN，记得加上头文件
    int maxValue = INT_MIN;
    int count = 0;

    for (int i = d + 1; i <= d + n; i++) {
        //计算并比较这一行第一列的价值
        int first = First(i, d);
        if (first > maxValue) {
            maxValue = first;
            count = 1;
            //count = 1伪清空数组，存入最大值的第一个
            position[count][0] = i - d;
            //横坐标要减d以恢复原始坐标
            position[count][1] = 1;
        } else if (first == maxValue) {
            count++;
            position[count][0] = i - d;
            position[count][1] = 1;
        }

        //向右移动，每一步都计算并比较
        int move = first;
        for (int j = d + 1; j <= d + m - 1; j++) {
            //由于传入函数的是移动前坐标，因此j不能取到最后一列，要减1
            move = Move(i, j, d, move);
            if (move > maxValue) {
                maxValue = move;
                count = 1;
                position[count][0] = i - d;
                position[count][1] = j - d + 1;
                //纵坐标要减d加1以恢复移动后坐标的原始坐标
            } else if (move == maxValue) {
                count++;
                position[count][0] = i - d;
                position[count][1] = j - d + 1;
            }
        }
    }

    printf("%d %d\n", maxValue, count);
    for (int i = 1; i <= count; i++) {
        printf("%d %d\n", position[i][0], position[i][1]);
    }
}