/*
 * File Name   : StructureMemberAccess.c
 * Description : Demonstrates direct (.) and indirect (->) structure member access operators.
 * Input       : None
 * Output      : 11 and 21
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
    struct Demo dobj1;
    struct Demo dobj2;

    struct Demo *dp = NULL;
    dp = &dobj2;

    // Direct accessing operator
    dobj1.i = 11;
    dobj1.ch = 'A';
    dobj1.f = 90.99f;

    // Indirect accessing operator
    dp->i = 21;
    dp->ch = 'B';
    dp->f = 91.99f;

    printf("%d\n", dobj1.i);
    printf("%d\n", dp->i);

    return 0;
}
