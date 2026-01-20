#include <stdio.h>

int main(void) {
    int x;
    scanf("%x", &x);
    //将输入的8位数用十六进制存储

    //定义不同类型的指针，在使用这些指针的时候
    //会将相应的内存空间按照指针类型进行解释
    int *ptr_x_int = &x;
    unsigned int *ptr_x_unsigned_int = (unsigned int *)&x;
    float *ptr_x_float = (float *)&x;
    printf("%d\n", *ptr_x_int);
    printf("%u\n", *ptr_x_unsigned_int);
    printf("%.6f\n", *ptr_x_float);
    printf("%.3e\n", *ptr_x_float);
}