/*
 * File Name   : StructureWithPointer.c
 * Description : Demonstrates a structure containing a pointer member and dereferencing it.
 * Input       : None
 * Output      : 11
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int no;
    float f;
    int *p;
};

int main(void)
{
    int x = 11;
    struct Demo dobj;

    dobj.no = 21;
    dobj.f = 90.99f;
    dobj.p = &x;

    printf("%d\n", *(dobj.p));

    return 0;
}
