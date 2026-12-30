/*
 * File Name   : BitwiseNOTSigned.c
 * Description : Performs bitwise NOT (~) on a signed integer (~14 = -15 in two's complement).
 * Input       : None
 * Output      : -15
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program297.c (identical to program299.c)
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No = 14;
    int Ans = 0;

    Ans = ~No;
    printf("%d\n", Ans);  // -15

    return EXIT_SUCCESS;
}
