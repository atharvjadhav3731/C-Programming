/*
 * File Name   : PointerAddition.c
 * Description : Demonstrates adding an integer offset to a pointer (p = p + 3).
 * Input       : None
 * Output      : 21 and 111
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
    (void)q;

    printf("%d\n", *p);  // 21

    p = p + 3;

    printf("%d\n", *p);  // 111

    return 0;
}
