/*
 * File Name   : DataTypeModifiers.c
 * Description : Demonstrates memory sizes of int, short int, and long int using sizeof.
 * Input       : None
 * Output      : Sizes in bytes for int, short int, and long int
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Recovered from recovery/c programming/Modifier.c
 */

#include <stdio.h>

int main(void)
{
    int i = 11;
    short int j = 11;
    long int k = 11;

    printf("%zu\n", sizeof(i));   // 4 bytes (platform-dependent)
    printf("%zu\n", sizeof(j));   // 2 bytes
    printf("%zu\n", sizeof(k));   // 8 bytes on 64-bit LP64

    return 0;
}
