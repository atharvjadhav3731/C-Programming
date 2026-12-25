/*
 * File Name   : StructureValuesDemo.c
 * Description : Assigns and prints int, float, and double members of a structure.
 * Input       : None
 * Output      : 11, 3.140000, and 9.678900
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
    struct Demo dobj;

    dobj.i = 11;
    dobj.f = 3.14f;
    dobj.d = 9.6789;

    printf("%d\n", dobj.i);
    printf("%f\n", dobj.f);
    printf("%lf\n", dobj.d);

    return 0;
}
