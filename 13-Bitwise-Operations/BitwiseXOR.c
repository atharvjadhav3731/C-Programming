/*
 * File Name   : BitwiseXOR.c
 * Description : Performs bitwise XOR (^) between two integers (14 ^ 11 = 5).
 * Input       : None
 * Output      : 5
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program294.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No1 = 14;
    int No2 = 11;
    int Ans = 0;

    Ans = No1 ^ No2;
    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}
