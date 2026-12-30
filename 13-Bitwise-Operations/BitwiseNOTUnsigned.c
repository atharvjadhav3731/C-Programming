/*
 * File Name   : BitwiseNOTUnsigned.c
 * Description : Performs bitwise NOT (~) on an unsigned 32-bit integer (~14 = 4294967281).
 * Input       : None
 * Output      : 4294967281
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program298.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned int No = 14;
    unsigned int Ans = 0;

    Ans = ~No;
    printf("%u\n", Ans);  // 4294967281

    return EXIT_SUCCESS;
}
