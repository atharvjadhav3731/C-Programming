/*
 * File Name   : StructureSize.c
 * Description : Displays total memory size of struct Demo containing int, float, and double.
 * Input       : None
 * Output      : Size of struct Demo in bytes (16)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

struct Demo
{
    int i;
    float f;
    double d;
};

int main(void)
{
    printf("%zu\n", sizeof(struct Demo));

    return 0;
}
