#include <stdio.h>

int main(void) {
    int xa, ya, xb, yb, xc, yc;
    scanf("%d %d %d %d %d %d",
        &xa, &ya, &xb, &yb, &xc, &yc);

    if (ya > yb) {
        if (xa == xb && (xc != xa || yc >= ya || yc <= yb)) {
            printf("%d\n", ya - yb);
            for (int i = 1; i <= ya - yb; i++) {
                printf("D");
            }
            return 0;
        } else if (xa == xb){
            printf("%d\n", ya - yb + 2);
            for (int i = 1; i <= ya - yc - 1; i++) {
                printf("D");
            }
            printf("LDDR");
            for (int i = 1; i <= yc - yb - 1; i++) {
                printf("D");
            }
            return 0;
        }

        if (xa > xb) {
            printf("%d\n", xa - xb + ya - yb);
            if (xc == xb || yc == ya) {
                for (int i = 1; i <= ya - yb; i++) {
                    printf("D");
                }
                for (int i = 1; i <= xa - xb; i++) {
                    printf("L");
                }
                return 0;
            } else {
                for (int i = 1; i <= xa - xb; i++) {
                    printf("L");
                }
                for (int i = 1; i <= ya - yb; i++) {
                    printf("D");
                }
                return 0;
            }
        } else if (xa < xb) {
            printf("%d\n", xb - xa + ya - yb);
            if (xc == xb || yc == ya) {
                for (int i = 1; i <= ya - yb; i++) {
                    printf("D");
                }
                for (int i = 1; i <= xb - xa; i++) {
                    printf("R");
                }
                return 0;
            } else {
                for (int i = 1; i <= xb - xa; i++) {
                    printf("R");
                }
                for (int i = 1; i <= ya - yb; i++) {
                    printf("D");
                }
                return 0;
            }
        }
    }

    if (ya < yb) {
        if (xa == xb && (xc != xa || yc >= yb || yc <= ya)) {
            printf("%d\n", yb - ya);
            for (int i = 1; i <= yb - ya; i++) {
                printf("U");
            }
            return 0;
        } else if (xa == xb){
            printf("%d\n", yb - ya + 2);
            for (int i = 1; i <= yc - ya - 1; i++) {
                printf("U");
            }
            printf("LUUR");
            for (int i = 1; i <= yb - yc - 1; i++) {
                printf("U");
            }
            return 0;
        }

        if (xa > xb) {
            printf("%d\n", xa - xb + yb - ya);
            if (xc == xb || yc == ya) {
                for (int i = 1; i <= yb - ya; i++) {
                    printf("U");
                }
                for (int i = 1; i <= xa - xb; i++) {
                    printf("L");
                }
                return 0;
            } else {
                for (int i = 1; i <= xa - xb; i++) {
                    printf("L");
                }
                for (int i = 1; i <= yb - ya; i++) {
                    printf("U");
                }
                return 0;
            }
        } else if (xa < xb) {
            printf("%d\n", xb - xa + yb - ya);
            if (xc == xb || yc == ya) {
                for (int i = 1; i <= yb - ya; i++) {
                    printf("U");
                }
                for (int i = 1; i <= xb - xa; i++) {
                    printf("R");
                }
                return 0;
            } else {
                for (int i = 1; i <= xb - xa; i++) {
                    printf("R");
                }
                for (int i = 1; i <= yb - ya; i++) {
                    printf("U");
                }
                return 0;
            }
        }
        return 0;
    }

    if (xa > xb) {
        if (yc != ya || xc >= xa || xc <= xb) {
            printf("%d\n", xa - xb);
            for (int i = 1; i <= xa - xb; i++) {
                printf("L");
            }
            return 0;
        } else {
            printf("%d\n", xa - xb + 2);
            for (int i = 1; i <= xa - xc - 1; i++) {
                printf("L");
            }
            printf("ULLD");
            for (int i = 1; i <= xc - xb - 1; i++) {
                printf("L");
            }
            return 0;
        }
    }

    if (xa < xb) {
        if (yc != ya || xc >= xb || xc <= xa) {
            printf("%d\n", xb - xa);
            for (int i = 1; i <= xb - xa; i++) {
                printf("R");
            }
            return 0;
        } else {
            printf("%d\n", xb - xa + 2);
            for (int i = 1; i <= xc - xa - 1; i++) {
                printf("R");
            }
            printf("URRD");
            for (int i = 1; i <= xb - xc - 1; i++) {
                printf("R");
            }
            return 0;
        }
    }
}