#include <stdio.h>

char parameter[5000][5000] = {0};
char output[5000][5000] = {0};

int main(void) {
    char rule[2000] = {0};
    scanf("%s", rule);
    getchar();

    char NeedPara[60] = {0};
    char NotNeed[60] = {0};
    int n1 = 1, n2 = 1;
    for (int i = 0; rule[i] != '\0';) {
        if (rule[i + 1] == ':') {
            NeedPara[n1] = rule[i];
            n1++;
            i+=2;
        } else {
            NotNeed[n2] = rule[i];
            n2++;
            i++;
        }
    }

    char ProgressName[5000] = {0};
    scanf("%s", ProgressName);
    getchar();

    int i = 1;
    int valid = 1;
    int OutputCount = 0;
    char InvalidName = '\0';
    while (1) {
        int ch1 = getchar();
        //两项参数之间有多个空格，不停getchar以得到非空格字符
        while (ch1 == ' ') {
            ch1 = getchar();
        }
        if (ch1 == EOF || ch1 == '\n') {
            break;
        }

        //将参数的第一位存入参数数组
        parameter[i][0] = (char)ch1;
        //将参数的剩余位数存入参数数组
        for (int j = 1; ; j++) {
            int ch2;
            if ((ch2 = getchar()) == EOF || ch2 == ' ' || ch2 == '\n') {
                parameter[i][j] = '\0';
                break;
            }
            parameter[i][j] = (char)ch2;
        }

        if (parameter[i][0] != '-' ||
            (parameter[i][0] == '-' &&
                (parameter[i][1] < 'A' || parameter[i][1] > 'z' ||
                    (parameter[i][1] > 'Z' && parameter[i][1] < 'a')))) {
            //判断无用参数
            i++;
        } else if (parameter[i][0] == '-') {
            //判断需要参数
            for (int j = 1; j <= n1 - 1; j++) {
                if (parameter[i][1] == NeedPara[j]) {
                    //需要参数，再定义一个新数组存入新的参数
                    char temp[5000] = {0};
                    int ch3 = getchar();
                    //如果参数之间多个空格，用while消除后再读入
                    while (ch3 == ' ') {
                        ch3 = getchar();
                    }
                    for (int k = 0; ; k++) {
                        if (ch3 == EOF || ch3 == ' ' || ch3 == '\n') {
                            temp[k] = '\0';
                            break;
                        }
                        temp[k] = (char)ch3;
                        ch3 = getchar();
                    }

                    //没有新的参数了，不合法
                    if (temp[0] == '\0') {
                        valid = 0;
                        InvalidName = parameter[i][1];
                        goto end;
                    }

                    //合法，按格式存入输出数组中
                    output[OutputCount][0] = parameter[i][1];
                    output[OutputCount][1] = '=';
                    int k = 0;
                    for (; temp[k] != '\0'; k++) {
                        output[OutputCount][2 + k] = temp[k];
                    }
                    output[OutputCount][2 + k] = '\0';
                    OutputCount++;

                    i++;
                    goto next;
                }
            }

            //判断不需要参数
            for (int j = 1; j <= n2 - 1; j++) {
                if (parameter[i][1] == NotNeed[j]) {
                    output[OutputCount][0] = parameter[i][1];
                    output[OutputCount][1] = '\0';
                    OutputCount++;
                    i++;
                    goto next;
                }
            }

            //-后面跟的字母不在解析规则中，不合法
            InvalidName = parameter[i][1];
            valid = -1;
            goto end;
        }

        next:
    }

    end:
    //按照对应规则输出
    if (valid == 1) {
        printf("%s\n", ProgressName);
        for (int j = 0; j < OutputCount; j++) {
            printf("%s\n", output[j]);
        }
    } else if (valid == 0) {
        printf("%s: option requires an argument -- '%c'", ProgressName, InvalidName);
    } else {
        printf("%s: invalid option -- '%c'", ProgressName, InvalidName);
    }
}