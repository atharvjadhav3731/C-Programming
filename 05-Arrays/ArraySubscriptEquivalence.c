/*
 * File Name   : ArraySubscriptEquivalence.c
 * Description : Demonstrates equivalence of Arr[2], *(Arr+2), *(2+Arr), and 2[Arr].
 * Input       : None
 * Output      : 30 printed four times
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[] = {10, 20, 30, 40};

    printf("%d\n", Arr[2]);
    printf("%d\n", *(Arr + 2));
    printf("%d\n", *(2 + Arr));
    printf("%d\n", 2[Arr]);

    return 0;
}
