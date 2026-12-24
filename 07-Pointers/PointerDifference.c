/*
 * File Name   : PointerDifference.c
 * Description : Calculates the element distance (q - p) between two pointers in the same array.
 * Input       : None
 * Output      : 2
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

    printf("%td\n", (q - p));

    return 0;
}
