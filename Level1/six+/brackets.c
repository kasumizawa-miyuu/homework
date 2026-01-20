#include <stdio.h>
#include <string.h>

char str[100005];
char stack[100005];

int main(void) {
    int T = 0;
    scanf("%d", &T);

    while(T) {
        scanf("%s", str);

        int top = 0, len = strlen(str);
        for(int i = 0; i < len; i++) {
            //发现左括号，存入栈顶
            if(str[i] == '(' || str[i] == '{' || str[i] == '[') {
                top++;
                stack[top] = str[i];
            } else {
                //发现右括号，检查栈顶并判断是否合法
                if (str[i] == ')') {
                    if (top <= 0 || stack[top] != '(') {
                        printf("False\n");
                        goto end;
                    }
                }
                if (str[i] == '}') {
                    if (top <= 0 || stack[top] != '{') {
                        printf("False\n");
                        goto end;
                    }
                }
                if (str[i] == ']') {
                    if (top <= 0 || stack[top] != '[') {
                        printf("False\n");
                        goto end;
                    }
                }
                top--;
            }
        }

        if (top > 0) {
            printf("False\n");
        } else {
            printf("True\n");
        }

        end:
        T--;
    }
}

//一开始的想法无法实现，例如(())的情况，会录入第一位的(和第三位的)
//然后检查这两位中间的括号导致最后输出false
//硬要用的话可以通过更麻烦的方法实现，但那样跟栈的想法就没什么区别了

// int main(void) {
//     int T = 0;
//     scanf("%d", &T);
//
//     start:
//     if(T) {
//         scanf("%s", str);
//         int len = strlen(str);
//
//         int top = 0;
//         while (str[top] != '\0') {
//             int temp = 0;
//             for (int j = top + 1; j < len; j++) {
//                 if ((str[top] == '(' && str[j] == ')') ||
//                     (str[top] == '[' && str[j] == ']') ||
//                     (str[top] == '{' && str[j] == '}')) {
//                     temp = j;
//                     if ((temp - top) % 2 == 0) {
//                         printf("False\n");
//                         T--;
//                         goto start;
//                     }
//                     goto next;
//                     }
//             }
//             printf("False\n");
//             T--;
//             goto start;
//
//             next:
//             for (int k = 1; top + k < temp - k; k++) {
//                 if ((str[top + k] == '(' && str[temp - k] == ')') ||
//                     (str[top + k] == '[' && str[temp - k] == ']') ||
//                     (str[top + k] == '{' && str[temp - k] == '}')) {
//                     } else {
//                         printf("False\n");
//                         T--;
//                         goto start;
//                     }
//             }
//
//             top = temp + 1;
//         }
//
//         printf("True\n");
//         T--;
//         goto start;
//     }
//
//     return 0;
// }

// 这段代码只是把右括号判断的条件合并了一下，但是不知道助教用了什么神仙样例
// 就是得不到满分，哪怕用AI页找不到到底有什么区别，服了
// int main(void) {
//     int T = 0;
//     scanf("%d", &T);
//
//     while(T) {
//         scanf("%s", str);
//
//         int top = 0, len = strlen(str);
//         for(int i = 0; i < len; i++) {
//             //发现左括号，存入栈顶
//             if(str[i] == '(' || str[i] == '{' || str[i] == '[') {
//                 top++;
//                 stack[top] = str[i];
//             } else {
//                 //发现右括号，检查栈顶并判断是否合法
//                 if (top > 0 &&
//                     ((str[i] == ')' && stack[top] == '(') ||
//                     (str[i] == '}' && stack[top] == '{') ||
//                     (str[i] == ']' && stack[top] == '['))) {
//                     top--;
//                     //合法则弹出栈顶
//                     } else if (top <= 0 &&
//                         (str[i] == ')' || str[i] == '}' || str[i] == ']')) {
//                         printf("False\n");
//                         goto end;
//                         //不合法的情况之栈已清空
//                         }
//             }
//         }
//
//         if (top == 0 || len == 0) {
//             printf("True\n");
//         } else {
//             printf("False\n");
//         }
//
//         end:
//         T--;
//     }
// }