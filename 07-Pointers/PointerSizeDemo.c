/*
 * File Name   : PointerSizeDemo.c
 * Description : Compares size of a pointer variable against size of the pointed-to character.
 * Input       : None
 * Output      : sizeof(cp), sizeof(*cp), and sizeof(ch)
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

    (void)ip;
    (void)fp;
    (void)dp;

    printf("%zu\n", sizeof(cp));
    printf("%zu\n", sizeof(*cp));
    printf("%zu\n", sizeof(ch));

    return 0;
}
