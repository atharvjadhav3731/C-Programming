/*
 * File Name   : ArrayOfStructures.c
 * Description : Demonstrates creating and accessing an array of structure objects.
 * Input       : None
 * Output      : 24, 11, and 11.000000
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Fixed duplicate Arr[0].i print using recovery/c programming/Struct_Demo8.c
 */

#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int i;
    float f;
};

int main(void)
{
    struct Demo Arr[3];

    Arr[0].i = 11;
    Arr[0].f = 11.0f;

    Arr[1].i = 21;
    Arr[1].f = 21.0f;

    Arr[2].i = 51;
    Arr[2].f = 51.0f;

    printf("%zu\n", sizeof(Arr));
    printf("%d\n", Arr[0].i);
    printf("%f\n", Arr[0].f);

    return 0;
}
