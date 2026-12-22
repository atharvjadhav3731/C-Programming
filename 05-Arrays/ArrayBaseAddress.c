/*
 * File Name   : ArrayBaseAddress.c
 * Description : Shows that Arr, &Arr, and &Arr[0] refer to the same base memory address.
 * Input       : None
 * Output      : Identical hexadecimal base addresses for Arr, &Arr, and &Arr[0]
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[4] = {10, 20, 30, 40};

    printf("%p\n", (void *)Arr);
    printf("%p\n", (void *)&Arr);
    printf("%p\n", (void *)&Arr[0]);

    return 0;
}
