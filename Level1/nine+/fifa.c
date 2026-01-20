#include <stdio.h>

//不用结构体的自己手搓版本，用一个序号串联起team和grade
//对于数据比较小，方便处理的话这么写问题也不大

char team[1005][25] = {0};
int grade[1005][4] = {0};
//[序号]，[进攻，防守，战术]

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%s", team[i]);

        for (int j = 1; j <= 11; j++) {
            char name[25] = {0};
            scanf("%s", name);

            int gong = 0, fang = 0, zhan = 0;
            scanf("%d %d %d", &gong, &fang, &zhan);
            grade[i][1] += gong;
            grade[i][2] += fang;
            grade[i][3] += zhan;
        }
    }

    for (int j = 1; j <= 3; j++) {
        for (int k = 1; k <= n; k++) {
            int MaxNumber = 1;
            for (int i = 1; i <= n; i++) {
                if (grade[i][j] > grade[MaxNumber][j]) {
                    MaxNumber = i;
                }
            }
            grade[MaxNumber][j] = -1;
            printf("%s ", team[MaxNumber]);
        }
        printf("\n");
    }
}