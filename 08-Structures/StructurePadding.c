/*
 * File Name   : StructurePadding.c
 * Description : Demonstrates structure padding due to default member alignment.
 * Input       : None
 * Output      : Size of struct Demo with padding (12 bytes on 32/64-bit ABI)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

struct Demo
{
    int i;
    char ch;
    float f;
};

int main(void)
{
    printf("%zu\n", sizeof(struct Demo));

    return 0;
}
