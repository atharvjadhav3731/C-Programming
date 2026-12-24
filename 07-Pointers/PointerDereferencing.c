/*
 * File Name   : PointerDereferencing.c
 * Description : Demonstrates dereferencing char, int, float, and double pointers.
 * Input       : None
 * Output      : Values A, 11, 90.780000, and 90.567890
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    char ch = 'A';
    int no = 11;
    float Marks = 90.78f;
    double d = 90.56789;

    char *cp = &ch;
    int *ip = &no;
    float *fp = &Marks;
    double *dp = &d;

    printf("%c\n", *cp);
    printf("%d\n", *ip);
    printf("%f\n", *fp);
    printf("%lf\n", *dp);

    return 0;
}
