#include <stdio.h>

char str[10000005];
int main(void) {
    int n = 0;
    int k = 0;
    scanf("%d\n", &n);
    //用\n除去第一行和第二行之间的换行符，防止被下面的scanf读取
    scanf("%[^\n]", str);
    //使用%[^\n]而不是%s可以读取除了换行符之外的所有字符
    //包括空格符、字母等，而%s会自动忽略掉空格符
    //存入数组str时，一个字符对应一个str[i]，不需要用for循环读取
    scanf("%d", &k);
    //啊啊啊我草泥马的scanf啊啊啊


    for (int i = 0; i <= (k - 1) / 2; i++) {
        char temp = str[i];
        str[i] = str[k - i - 1];
        str[k - i - 1] = temp;
    }
    for (int i = k; i < k + (n - k) / 2; i++) {
        char temp = str[i];
        str[i] = str[n - 1 - i + k];
        str[n - 1 - i + k] = temp;
    }

    printf("%s", str);
    return 0;
}


//chatgpt写的，然而还是没能满分
// #include <stdio.h>
//
// // 函数用于翻转字符序列的指定部分
// void reverse(char* str, int start, int end) {
//     while (start < end) {
//         char temp = str[start];
//         str[start] = str[end];
//         str[end] = temp;
//         start++;
//         end--;
//     }
// }
//
// int main() {
//     int n, k;
//
//     // 读取第一个整数 n
//     scanf("%d", &n);
//
//     char sequence[n + 1]; // 定义一个长度为 n+1 的数组用于存储字符串
//
//     // 读取字符序列，使用 %[^\n] 格式读取整个字符串，包括空格
//     scanf(" %[^\n]", sequence);
//
//     // 读取第三个整数 k
//     scanf("%d", &k);
//
//     // 翻转字符序列的左半部分 [0, k-1]（如果存在）
//     if (k > 0) {
//         reverse(sequence, 0, k - 1);
//     }
//
//     // 翻转字符序列的右半部分 [k, n-1]（如果存在）
//     if (k < n) {
//         reverse(sequence, k, n - 1);
//     }
//
//     // 输出翻转后的字符序列
//     printf("%s\n", sequence);
//
//     return 0;
// }