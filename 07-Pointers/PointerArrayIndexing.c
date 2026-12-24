/*
 * File Name   : PointerArrayIndexing.c
 * Description : Demonstrates accessing an array element using subscript and pointer offset expressions.
 * Input       : None
 * Output      : 51 printed four times
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Fixed invalid format specifier (%\n -> %d\n) using recovery/c programming/PointerArray1.c
 */

#include <stdio.h>

int main(void)
{
    int Arr[] = {11, 21, 51, 101, 111};

    printf("%d\n", Arr[2]);
    printf("%d\n", *(Arr + 2));
    printf("%d\n", *(2 + Arr));
    printf("%d\n", 2[Arr]);

    return 0;
}
