#include <stdio.h>
#include <string.h>

int trans(char ch);
void forward(char str[]);
void ten(char str[]);

//converter-1的再利用
static char *ones[] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
    "ten", "eleven", "twelve", "thirteen", "fourteen",
    "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
static char *tens[] = {
    "0", "1", "twenty", "thirty", "forty",
    "fifty", "sixty", "seventy", "eighty", "ninety"};

int main(void) {
    char str[15] = {'0'};
    scanf("%s", str);

    //先把特殊情况0去掉
    if (str[0] == '0') {
        printf("zero");
        return 0;
    }

    //负数？打个∠先
    if (str[0] == '-') {
        printf("minus ");
        forward(str);
    }

    //billion以上的处理
    if (strlen(str) == 10) {
        printf ("%s billion ", ones[trans(str[0])]);
        forward(str);
    }

    //million以上的处理（后面不同数量级的处理注释不再重复）
    //全是0的情况，直接跳过这个数量级
    if (str[0] == '0' && str[1] == '0' && str[2] == '0') {
        goto next1;
    }

    //对百位进行处理：十位和个位不都是0、十位和个位都是0、百位是0
    if (strlen(str) == 9 && str[0] != '0' && (trans(str[1]) | trans(str[2]))) {
        printf ("%s hundred and ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 9 && str[0] != '0'){
        printf ("%s hundred ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 9){
        forward(str);
    }

    //对十位进行处理，详见ten函数部分
    if (strlen(str) == 8) {
        ten(str);
        printf("million ");
        goto next1;
    }

    //对个位进行处理
    //（为什么要加这行而不直接在十位的时候就处理呢？想想如果这个数只有7位的情况吧）
    if (strlen(str) == 7 && str[0] != '0') {
        printf("%s ", ones[trans(str[0])]);
        printf("million ");
    }

    //billion以上全部删掉
    next1:
    while (strlen(str) >= 7) {
        forward(str);
    }

    //thousand以上的处理
    if (str[0] == '0' && str[1] == '0' && str[2] == '0') {
        goto next2;
    }

    if (strlen(str) == 6 && str[0] != '0' && (trans(str[1]) | trans(str[2]))) {
        printf ("%s hundred and ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 6 && str[0] != '0'){
        printf ("%s hundred ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 6){
        forward(str);
    }

    if (strlen(str) == 5) {
        ten(str);
        printf("thousand ");
        goto next2;
    }

    if (strlen(str) == 4 && str[0] != '0') {
        printf("%s ", ones[trans(str[0])]);
        printf("thousand ");
    }

    next2:
    while (strlen(str) >= 4) {
        forward(str);
    }

    //0以上的处理
    if (str[0] == '0' && str[1] == '0' && str[2] == '0') {
        return 0;
    }

    if (strlen(str) == 3 && str[0] != '0' && (trans(str[1]) | trans(str[2]))) {
        printf ("%s hundred and ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 3 && str[0] != '0'){
        printf ("%s hundred ", ones[trans(str[0])]);
        forward(str);
    } else if (strlen(str) == 3){
        forward(str);
    }

    if (strlen(str) == 2) {
        ten(str);
        return 0;
    }

    if (strlen(str) == 1 && str[0] != '0') {
        printf("%s ", ones[trans(str[0])]);
        return 0;
    }
}

//将字符转换成整数，用于指明tens[]和ones[]的地址
int trans(char ch) {
    switch (ch) {
        case '0':return 0;
        case '1':return 1;
        case '2':return 2;
        case '3':return 3;
        case '4':return 4;
        case '5':return 5;
        case '6':return 6;
        case '7':return 7;
        case '8':return 8;
        case '9':return 9;
        default:return 0;
    }
}

//字符串整体左移一位，不需要返回值，用void即可，返回的是新的str
void forward(char str[]) {
    strcpy(str, str + 1);
}

//对十位进行处理的函数
void ten(char str[]) {
    if (str[0] != '0' && str[0] != '1') {
        //大于等于20
        if (str[1] != '0'){
            printf ("%s-%s ", tens[trans(str[0])], ones[trans(str[1])]);
        } else {
            printf ("%s ", tens[trans(str[0])]);
        }
    } else if (str[0] == '1'){
        //10到19
        printf ("%s ", ones[trans(str[1]) + 10]);
    } else if (str[0] == '0' && str[1] != '0') {
        //1到9
        printf ("%s ", ones[trans(str[1])]);
    }
    //0的情况直接就跳过了，上面的一点不会执行
}