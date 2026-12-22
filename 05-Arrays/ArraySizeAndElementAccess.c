/*
 * File Name   : ArraySizeAndElementAccess.c
 * Description : Displays total array size, single element size, and an indexed array value.
 * Input       : None
 * Output      : 16, 4, and 30
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[4] = {10, 20, 30, 40};

    printf("%zu\n", sizeof(Arr));
    printf("%zu\n", sizeof(Arr[2]));
    printf("%d\n", Arr[2]);

    return 0;
}
