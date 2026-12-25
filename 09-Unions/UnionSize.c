/*
 * File Name   : UnionSize.c
 * Description : Displays the size of a union, which equals the size of its largest member.
 * Input       : None
 * Output      : 8
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

#pragma pack(1)
union Demo
{
    int i;
    float f;
    double d;
};

int main(void)
{
    printf("%zu\n", sizeof(union Demo));

    return 0;
}
