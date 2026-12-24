/*
 * File Name   : PointerSubtraction.c
 * Description : Demonstrates subtracting an integer offset from a pointer (q = q - 3).
 * Input       : None
 * Output      : 101 and 11
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[] = {11, 21, 51, 101, 111};

    int *p = NULL;
    int *q = NULL;

    p = &(Arr[1]);
    q = &(Arr[3]);
    (void)p;

    printf("%d\n", *q);  // 101

    q = q - 3;

    printf("%d\n", *q);  // 11

    return 0;
}
