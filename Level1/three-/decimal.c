#include <stdio.h>
#include <math.h>

int main(void) {
    int len = 0, N = 0;
    scanf("%d %d", &len, &N);
    int illegal = 0;

    char str[len + 1];
    scanf("%s", str);

    //转换成整型数并整体向右移一位
    for (int i = len; i >= 1; i--) {
        if (str[i - 1] == '0') {
            str[i] = 0;
        } else if (str[i - 1] == '1') {
            str[i] = 1;
        } else if (str[i - 1] == '2') {
            str[i] = 2;
        } else if (str[i - 1] == '3') {
            str[i] = 3;
        } else if (str[i - 1] == '4') {
            str[i] = 4;
        } else if (str[i - 1] == '5') {
            str[i] = 5;
        } else if (str[i - 1] == '6') {
            str[i] = 6;
        } else if (str[i - 1] == '7') {
            str[i] = 7;
        } else if (str[i - 1] == '8') {
            str[i] = 8;
        } else if (str[i - 1] == '9') {
            str[i] = 9;
        } else if (str[i - 1] == 'A') {
            str[i] = 'A';
        } else if (str[i - 1] == 'B') {
            str[i] = 'B';
        } else if (str[i - 1] == 'C') {
            str[i] = 'C';
        } else if (str[i - 1] == 'D') {
            str[i] = 'D';
        } else if (str[i - 1] == 'E') {
            str[i] = 'E';
        } else if (str[i - 1] == 'F') {
            str[i] = 'F';
        }
    }
    str[0] = 0;

    //用粪山堆来判断字符串是否合法
    if (N == 2) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1) {
                illegal = 1;
            }
        }
    } else if (N == 3) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2) {
                illegal = 1;
            }
        }
    } else if (N == 4) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3) {
                illegal = 1;
            }
        }
    } else if (N == 5) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4) {
                illegal = 1;
            }
        }
    } else if (N == 6) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5) {
                illegal = 1;
            }
        }
    } else if (N == 7) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6) {
                illegal = 1;
            }
        }
    } else if (N == 8) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7) {
                illegal = 1;
            }
        }
    } else if (N == 9) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8) {
                illegal = 1;
            }
        }
    } else if (N == 10) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9) {
                illegal = 1;
            }
        }
    } else if (N == 11) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A') {
                illegal = 1;
            }
        }
    } else if (N == 12) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A' && str[i] != 'B') {
                illegal = 1;
            }
        }
    } else if (N == 13) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A' && str[i] != 'B' &&
                str[i] != 'C') {
                illegal = 1;
            }
        }
    } else if (N == 14) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A' && str[i] != 'B' &&
                str[i] != 'C' && str[i] != 'D') {
                illegal = 1;
            }
        }
    } else if (N == 15) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A' && str[i] != 'B' &&
                str[i] != 'C' && str[i] != 'D' &&
                str[i] != 'E') {
                illegal = 1;
            }
        }
    } else if (N == 16) {
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0 && str[i] != 1 &&
                str[i] != 2 && str[i] != 3 &&
                str[i] != 4 && str[i] != 5 &&
                str[i] != 6 && str[i] != 7 &&
                str[i] != 8 && str[i] != 9 &&
                str[i] != 'A' && str[i] != 'B' &&
                str[i] != 'C' && str[i] != 'D' &&
                str[i] != 'E' && str[i] != 'F') {
                illegal = 1;
            }
        }
    }

    if (illegal) {
        printf("Error");
    } else {
        for (int i = 1; i <= len; i++) {
            if (str[i] == 'A') {
                str[i] = 10;
            } else if (str[i] == 'B') {
                str[i] = 11;
            } else if (str[i] == 'C') {
                str[i] = 12;
            } else if (str[i] == 'D') {
                str[i] = 13;
            } else if (str[i] == 'E') {
                str[i] = 14;
            } else if (str[i] == 'F') {
                str[i] = 15;
            }
        }
        int sum = 0;
        for (int i = 1; i <= len; i++) {
            if (str[i] != 0) {
                int p = (int)pow(N, len - i);
                sum += p * str[i];
            }
        }
        printf("%d\n", sum);
    }

    return 0;
}