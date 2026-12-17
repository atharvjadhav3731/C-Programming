/*
 * File Name   : VariableAddressAndSize.c
 * Description : Prints a variable's value, size in bytes, and memory address.
 * Input       : None
 * Output      : Value, size, and hexadecimal memory address of the variable
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/Address.c
 */

#include <stdio.h>

int main(void)
{
    int no = 21;

    printf("%d\n", no);
    printf("%zu\n", sizeof(no));
    printf("%p\n", (void *)&no);

    return 0;
}
