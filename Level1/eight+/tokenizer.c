#include <stdio.h>
#include <string.h>

const char reserved[16][8] = { "const", "int", "float", "double", "long",
    "static", "void", "char", "extern", "return", "break",
    "enum", "struct", "typedef", "union", "goto" };

//判断一个字符串每个字符是否都是变量的合法字符
int VariableCompare(char n) {
    if ((n >= 'a' && n <= 'z') || (n >= 'A' && n <= 'Z') ||
        (n >= '0' && n <= '9') || n == '_') {
        return 1;
    } else {
        return 0;
    }
}

char Output[5000][5000] = {0};
int OutputCount = 0;

int main(void) {
    //最后一个非空格字符是什么，用于判断结尾是否缺少分号
    //因此后面每次读入一个非空白符都要更新一次EndChar
    char EndChar = '\0';

    while(1) {
        char ch1 = (char)getchar();
        //空白符则继续读入
        while (ch1 == ' ' || ch1 == '\n') {
            ch1 = (char)getchar();
        }
        //文件结束则跳转结尾
        if (ch1 == EOF) {
            goto end;
        }

        char Input[5000] = {0};
        EndChar = ch1;
        Input[0] = ch1;

        if (Input[0] == ';') {
            //发现分号就直接让这一行的输出为空字符串
            OutputCount++;
            continue;
        } else {
            int i = 1;
            char ch2 = (char)getchar();
            while (ch2 != ' ' && ch2 != '\n' && ch2 != ';' && ch2 != EOF) {
                EndChar = ch2;
                Input[i] = ch2;
                ch2 = (char)getchar();
                i++;
            }
            //虽然前面的判断把分号排除了，但分号不是空白字符，记得更新EndChar
            if (ch2 == ';') {
                EndChar = ch2;
            }

            //判断保留字
            for (int k = 0; k < 16; k++) {
                if (strcmp(Input, reserved[k]) == 0) {
                    strcat(Output[OutputCount], "reserved");
                    goto next;
                }
            }

            int len = (int)strlen(Input);

            //判断运算符
            if (len == 1 && (Input[0] == '+' || Input[0] == '-' || Input[0] == '*' || Input[0] == '/' ||
                Input[0] == '=' || Input[0] == '>' || Input[0] == '<')) {
                strcat(Output[OutputCount], "operator");
                goto next;
                }
            if (len == 2 &&
                ((Input[0] == '=' && Input[1] == '=') || (Input[0] == '!' && Input[1] == '=') ||
                Input[0] == '>' && Input[1] == '=') || (Input[0] == '<' && Input[1] == '=')) {
                strcat(Output[OutputCount], "operator");
                goto next;
                }

            //判断浮点数和整数
            if (len == 1 && Input[0] == '.') {
                //参数只含有一个.是不合法的
                goto wrong;
            }
            for (int k = 0; k < len; k++) {
                if (Input[k] == '.') {
                    //发现一个.就检验是否是浮点数
                    for (int l = k + 1; l < len; l++) {
                        if (Input[l] == '.') {
                            goto wrong;
                        }
                        if (Input[l] >= '0' && Input[l] <= '9') {
                        } else {
                            //非数字就不合法
                            goto wrong;
                        }
                    }
                    strcat(Output[OutputCount], "float");
                    goto next;
                }
                if (Input[k] >= '0' && Input[k] <= '9') {
                } else {
                    //非数字就不合法
                    break;
                }
                if (k == len - 1) {
                    strcat(Output[OutputCount], "integer");
                    goto next;
                }
            }

            //判断变量
            if ((Input[0] >= '0' && Input[0] <= '9') ||
                VariableCompare(Input[0]) == 0) {
                //数字不能作为变量名的开头
                goto wrong;
            }
            if (len == 1) {
                strcat(Output[OutputCount], "variable");
                goto next;
            } else {
                for (int k = 1; k < len; k++) {
                    if (VariableCompare(Input[k]) == 0) {
                        goto wrong;
                    }
                    if (k == len - 1) {
                        strcat(Output[OutputCount], "variable");
                        goto next;
                    }
                }
            }

            next:
            if (ch2 == ';') {
                //最后有分号，开个新行
                OutputCount++;
            } else if (ch2 == EOF) {
                //文件结束则跳转结尾
                goto end;
            } else {
                //没有分号说明有其他参数，加个空格
                strcat(Output[OutputCount], " ");
            }
        }
    }

    wrong:
    printf("Compile Error");
    return 0;

    end:
    //最后一个非空格字符不是分号则不合法
    if (EndChar != ';') {
        goto wrong;
    }
    for (int k = 0; k < OutputCount; k++) {
        printf("%s\n", Output[k]);
    }
}