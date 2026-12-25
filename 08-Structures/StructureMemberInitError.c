/*
 * File Name   : StructureMemberInitError.c
 * Description : Demonstrates that C prohibits initializing members inside a struct declaration.
 * Input       : None
 * Output      : Compile-time syntax error (intentional educational example)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Intentional negative example; see StructureMemberAccess.c for valid initialization.
 */

#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int i = 11;         // ERROR: C does not allow member initialization inside struct definition
    char ch = 'A';
    float f = 90.99f;
};

int main(void)
{
    struct Demo dobj1;
    struct Demo dobj2;

    struct Demo *dp = NULL;
    dp = &dobj2;

    dobj1.i = 11;
    dobj1.ch = 'A';
    dobj1.f = 90.99f;

    dp->i = 21;
    dp->ch = 'B';
    dp->f = 91.99f;

    printf("%d\n", dobj1.i);
    printf("%d\n", dp->i);

    return 0;
}
