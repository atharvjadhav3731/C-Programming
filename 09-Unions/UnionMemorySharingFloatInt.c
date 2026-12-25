/*
 * File Name   : UnionMemorySharingFloatInt.c
 * Description : Demonstrates shared memory in a union by writing float and reading int bits.
 * Input       : None
 * Output      : 11.000000 and raw integer bit representation of 11.0f
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

union Demo
{
    int i;
    float f;
};

int main(void)
{
    union Demo dobj;

    dobj.f = 11.0f;

    printf("%f\n", dobj.f);
    printf("%d\n", dobj.i);

    return 0;
}
