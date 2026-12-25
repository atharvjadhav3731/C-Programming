/*
 * File Name   : PackedStructureSize.c
 * Description : Displays the packed size of a structure containing int, float, and double.
 * Input       : None
 * Output      : 16
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

#pragma pack(1)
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
