/*
 * File Name   : SizeOfFloatingLiterals.c
 * Description : Compares sizes of double (3.14) and float (3.14f) literals using sizeof.
 * Input       : None
 * Output      : Byte sizes of 3.14 (double) and 3.14f (float)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    printf("%zu\n", sizeof(3.14));
    printf("%zu\n", sizeof(3.14f));

    return 0;
}
