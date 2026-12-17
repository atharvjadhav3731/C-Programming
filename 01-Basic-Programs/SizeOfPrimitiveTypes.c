/*
 * File Name   : SizeOfPrimitiveTypes.c
 * Description : Displays the memory size in bytes of char, int, float, and double variables.
 * Input       : None
 * Output      : Byte sizes of primitive variables
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Consolidated from PointerDemo1.c and recovery Sizeof.c
 */

#include <stdio.h>

int main(void)
{
    char ch = 'A';
    int no = 11;
    float marks = 90.78f;
    double d = 90.56789;

    printf("%zu\n", sizeof(ch));
    printf("%zu\n", sizeof(no));
    printf("%zu\n", sizeof(marks));
    printf("%zu\n", sizeof(d));

    return 0;
}
