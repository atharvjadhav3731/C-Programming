/*
 * File Name   : PointerToArrayElements.c
 * Description : Points two integer pointers to specific array elements and prints their dereferenced values.
 * Input       : None
 * Output      : 21 and 101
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

    printf("%d\n", *p);
    printf("%d\n", *q);

    return 0;
}
