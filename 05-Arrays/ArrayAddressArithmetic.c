/*
 * File Name   : ArrayAddressArithmetic.c
 * Description : Demonstrates address arithmetic difference between Arr + 1 and (&Arr) + 1.
 * Input       : None
 * Output      : Base addresses and stepped addresses (+4 bytes vs +16 bytes for int[4])
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Fixed &Arr+1 bug using recovery/c programming/ArrayDemo2.c
 */

#include <stdio.h>

int main(void)
{
    int Arr[4] = {10, 20, 30, 40};

    printf("%p\n", (void *)Arr);           // Base address
    printf("%p\n", (void *)&Arr);          // Address of whole array

    printf("%p\n", (void *)(Arr + 1));     // Advances by sizeof(int)
    printf("%p\n", (void *)((&Arr) + 1));  // Advances by sizeof(Arr)

    return 0;
}
