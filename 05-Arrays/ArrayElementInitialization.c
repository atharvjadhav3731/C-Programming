/*
 * File Name   : ArrayElementInitialization.c
 * Description : Demonstrates member-by-member initialization of array elements in non-sequential order.
 * Input       : None
 * Output      : 10 and 40
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[4];

    Arr[3] = 40;
    Arr[1] = 20;
    Arr[2] = 30;
    Arr[0] = 10;

    printf("%d\n", Arr[0]);
    printf("%d\n", Arr[3]);

    return 0;
}
