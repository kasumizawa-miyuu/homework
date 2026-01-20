#include <stdio.h>
#include <math.h>

int main(void) {
    int p, q;
    scanf("%d %d", &p, &q);

    double x = cbrt(
        - q / 2.0 + sqrt(
            pow(q / 2.0, 2) + pow(p / 3.0, 3)
            )
        ) + cbrt(
        - q / 2.0 - sqrt(
            pow(q / 2.0, 2) + pow(p / 3.0, 3)
            )
        );
    //只能用cbrt而不能用pow来开三次方
    //因为pow要求底数一定是正数，这会导致某些输入得不到正确的结果
    //但是cbrt对底数的正负号没有要求

    printf("%.3lf\n", x);

    return 0;
}