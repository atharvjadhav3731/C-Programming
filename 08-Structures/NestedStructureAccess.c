/*
 * File Name   : NestedStructureAccess.c
 * Description : Demonstrates nested structure instantiation and chained dot-operator member access.
 * Input       : None
 * Output      : 16 (size of outer and nested members combined)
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
    } hobj;
};

int main(void)
{
    struct Demo dobj;

    printf("%zu\n", sizeof(dobj));

    dobj.i = 11;
    dobj.f = 3.14f;

    dobj.hobj.no = 21;
    dobj.hobj.Marks = 90.78f;

    printf("%d\n", dobj.hobj.no);
    printf("%.2f\n", dobj.hobj.Marks);

    return 0;
}
