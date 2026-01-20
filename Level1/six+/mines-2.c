#pragma GCC optimize("O3")
//还是C语言领域大佬！分享的小寄巧
//啥也不用干只要加上这一行就能让复杂循环实现的时间在一定程度上缩短
#include <stdio.h>

char mines[605][605][605] = {'0'};

//一个计算某个点周围六个位置的雷总数的函数
int MinesNumber(int i, int j, int k) {
    int count = 0;
    //设定六个方向每个坐标的变化值
    int vectors[][3] = {{0, 0, 1}, {0, 0, -1},
                        {0, 1, 0}, {0, -1, 0},
                        {1, 0, 0}, {-1, 0, 0}};
    for (int l = 0; l < 6; l++) {
        int newI = i + vectors[l][0];
        int newJ = j + vectors[l][1];
        int newK = k + vectors[l][2];
        if (mines[newI][newJ][newK] == '*') {
            count++;
        }
    }
    return count;
}

int main(void) {
    int n;
    scanf("%d", &n);
    getchar();

    int x = 0, y = 0, z = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                mines[i][j][k] = getchar();
                //最关键的一步！！
                //scanf("%c")的运行速度超级慢，如果只读入一个字符用getchar()最优！
                if (mines[i][j][k] == '?') {
                    //找？的位置，不要再写一次循环
                    //在一次循环内进行两个操作比分开两次循环分别进行一个操作要省时得多
                    //因为从数组中取出数据花的时间比判断条件要耗时长
                    x = i;
                    y = j;
                    z = k;
                }
            }
        }
    }

    int valid = 1;
    int HaveMine = 0;

    if (((x - 1 >= 1 && ((mines[x - 1][y][z] != '*' && MinesNumber(x - 1, y, z) == mines[x - 1][y][z] - '0') || mines[x - 1][y][z] == '*')) || x - 1 == 0) &&
        ((y - 1 >= 1 && ((mines[x][y - 1][z] != '*' && MinesNumber(x, y - 1, z) == mines[x][y - 1][z] - '0') || mines[x][y - 1][z] == '*')) || y - 1 == 0) &&
        ((z - 1 >= 1 && ((mines[x][y][z - 1] != '*' && MinesNumber(x, y, z - 1) == mines[x][y][z - 1] - '0') || mines[x][y][z - 1] == '*')) || z - 1 == 0) &&
        ((x + 1 <= n && ((mines[x + 1][y][z] != '*' && MinesNumber(x + 1, y, z) == mines[x + 1][y][z] - '0') || mines[x + 1][y][z] == '*')) || x + 1 == n + 1) &&
        ((y + 1 <= n && ((mines[x][y + 1][z] != '*' && MinesNumber(x, y + 1, z) == mines[x][y + 1][z] - '0') || mines[x][y + 1][z] == '*')) || y + 1 == n + 1) &&
        ((z + 1 <= n && ((mines[x][y][z + 1] != '*' && MinesNumber(x, y, z + 1) == mines[x][y][z + 1] - '0') || mines[x][y][z + 1] == '*')) || z + 1 == n + 1)) {
        mines[x][y][z] = MinesNumber(x, y, z) + '0';
        //判断？处没有雷的情况是否成立
    } else {
        HaveMine = 1;
        //否则？处有雷
    }

    if (HaveMine) {
        //？处是雷
        HaveMine:
        mines[x][y][z] = '*';
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                for (int k = 1; k <= n; k++) {
                    if (mines[i][j][k] == '*') {
                        continue;
                    } else {
                        int sum = mines[i][j][k] - '0';
                        int count = MinesNumber(i, j, k);

                        if (sum != count && valid == 1) {
                            //第一次发现非法数据，确定地图是非法的
                            valid--;
                            printf("invalid\n");
                            printf("%d %d %d\n", i, j, k);
                        } else if (sum != count && valid == 0) {
                            //再发现非法数据
                            printf("%d %d %d\n", i, j, k);
                        }
                    }
                }
            }
        }
    } else {
        //？处没有雷
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                for (int k = 1; k <= n; k++) {
                    if (mines[i][j][k] == '*') {
                        continue;
                    } else {
                        int sum = mines[i][j][k] - '0';
                        int count = MinesNumber(i, j, k);

                        if (sum != count) {
                            //第一次发现非法数据，确定地图是非法的
                            valid--;
                            printf("invalid\n");
                            goto HaveMine;
                            //跳转到？处是雷的循环中重新开始找非法数据
                        }
                    }
                }
            }
        }
    }

    if (valid) {
        printf("valid\n");
        printf("%c\n", mines[x][y][z]);
    }
}