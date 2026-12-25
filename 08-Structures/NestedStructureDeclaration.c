/*
 * File Name   : NestedStructureDeclaration.c
 * Description : Shows that a nested struct definition without a member variable allocates no extra memory.
 * Input       : None
 * Output      : 8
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
    struct Hello
    {
        int no;
        float Marks;
    };
};

int main(void)
{
    struct Demo dobj;

    printf("%zu\n", sizeof(dobj));

    return 0;
}
