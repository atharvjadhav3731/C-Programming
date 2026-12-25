/*
 * File Name   : StructurePacking.c
 * Description : Demonstrates #pragma pack(1) to eliminate structure padding.
 * Input       : None
 * Output      : Packed size of struct Demo (9 bytes)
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
    char ch;
    float f;
};

int main(void)
{
    printf("%zu\n", sizeof(struct Demo));

    return 0;
}
