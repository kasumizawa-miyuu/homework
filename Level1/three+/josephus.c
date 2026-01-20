#include <stdio.h>

int main(void) {
    int n = 0, k = 0;
    scanf("%d %d", &n, &k);
    int arr[n + 1];

    for (int i = 1; i <= n; i++) {
        arr[i] = 1;
    }

    int p = 1;//人的编号
    int si = 0;//死人数
    int count = 1;//到这个编号的时候数了几个活人
    while (si != n - 1) {
        //没死到剩下一个人的时候就接着循环
        while (count % k != 0) {
            if (arr[p] == 0) {
                if (p + 1 > n) {
                    p = p + 1 - n;
                } else {
                    p = p + 1;
                }
                //死人不算数，count不增加
                continue;
            } else {
                if (p + 1 > n) {
                    p = p + 1 - n;
                } else {
                    p = p + 1;
                }
                //活人算数，count增加
                count++;
                continue;
            }
        }

        if (arr[p] == 0) {
            if (p + 1 > n) {
                p = p + 1 - n;
            } else {
                p = p + 1;
            }
            //死人不能再死，p增加让下一号人死
            continue;
        } else {
            arr[p] = 0;
            if (p + 1 > n) {
                p = p + 1 - n;
            } else {
                p = p + 1;
            }
            //给爷死！
            si++;
            count++;
            continue;
        }
    }

    for (int i = 1; i <= n; i++) {
        if (arr[i] == 1) {
            printf("%d", i);
            break;
        }
    }

    return 0;
}