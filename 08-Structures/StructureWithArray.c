/*
 * File Name   : StructureWithArray.c
 * Description : Demonstrates a structure containing an integer array as a member.
 * Input       : None
 * Output      : 16 and 21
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
    int Arr[3];
};

int main(void)
{
    struct Demo dobj;

    printf("%zu\n", sizeof(dobj));

    dobj.no = 10;
    dobj.Arr[0] = 11;
    dobj.Arr[1] = 21;
    dobj.Arr[2] = 51;

    printf("%d\n", dobj.Arr[1]);

    return 0;
}
