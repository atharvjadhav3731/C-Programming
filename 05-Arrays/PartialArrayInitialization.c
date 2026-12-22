/*
 * File Name   : PartialArrayInitialization.c
 * Description : Shows that uninitialized trailing elements in a partially initialized array default to 0.
 * Input       : None
 * Output      : 0 and 0
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[5] = {10, 20, 30};

    printf("%d\n", Arr[3]);
    printf("%d\n", Arr[4]);

    return 0;
}
