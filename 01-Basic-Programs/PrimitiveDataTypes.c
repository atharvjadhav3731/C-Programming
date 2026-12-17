/*
 * File Name   : PrimitiveDataTypes.c
 * Description : Declares and prints primitive C data types (char, int, float, double).
 * Input       : None
 * Output      : Values of char, int, float, and double variables
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    char ch = 'A';          // 1 byte
    int i = 11;             // 4 bytes
    float no = 3.14f;       // 4 bytes
    double d = 90.785634;   // 8 bytes

    printf("%c\n", ch);
    printf("%d\n", i);
    printf("%f\n", no);
    printf("%lf\n", d);

    return 0;
}
