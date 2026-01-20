#include <stdio.h>
#include <math.h>

int spot[10000][3] = {0};
//[第几个节点]，[节点长度，节点id]

int main(void) {
    int n, q;
    scanf("%d %d", &n, &q);
    getchar();

    spot[1][0] = (int)pow(2, n);
    //最大的节点长度填入

    int SpotNumber = 1;
    //节点总数

    while(q) {
        char Q_A;
        scanf("%c", &Q_A);

        if (Q_A == 'Q') {
            printf("%d\n", SpotNumber);
            for (int i = 1; i <= SpotNumber; i++) {
                printf("%d ", spot[i][1]);
            }
            printf("\n");
        } else if (Q_A == 'A') {
            int id, len;
            scanf("%d %d", &id, &len);
            for (int i = 0; i <= 30; i++) {
                //将len变为大于其的最小的2的幂
                if ((int)pow(2, i) >= len) {
                    len = (int)pow(2, i);
                    break;
                }
            }

            for (int i = 1; i <= SpotNumber; i++) {
                //遍历节点，找大小恰好相同的空间
                if (len == spot[i][0] && spot[i][1] == 0) {
                    spot[i][1] = id;
                    goto NextCircle;
                }
            }

            for (int i = 1; i <= SpotNumber; i++) {
                //遍历节点，从左往右找比len大的节点
                if (spot[i][0] > len && spot[i][1] == 0) {
                    int BreakNumber = 0;
                    int temp = spot[i][0];
                    while (temp > len) {
                        BreakNumber++;
                        temp /= 2;
                    }
                    //分裂至出现大小恰好等于len的空间

                    SpotNumber += BreakNumber;
                    //每分裂一次，节点总数+1
                    for (int j = SpotNumber; j >= i + BreakNumber; j--) {
                        //将旧节点向右移动，腾出位置放置新节点
                        for (int k = 0; k <= 1; k++) {
                            spot[j][k] = spot[j - BreakNumber][k];
                        }
                    }
                    for (int j = i + 1; j <= i + BreakNumber; j++) {
                        //对新节点进行长度和id的初始化
                        spot[j][0] = len * (int)pow(2, j - i - 1);
                        spot[j][1] = 0;
                    }
                    //将用来存储的节点填入相应信息
                    spot[i][0] = len;
                    spot[i][1] = id;

                    goto NextCircle;
                }
            }
        }

        NextCircle:
        getchar();
        q--;
    }
}