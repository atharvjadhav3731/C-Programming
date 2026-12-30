/*
 * File Name   : BitwiseOR.c
 * Description : Performs bitwise OR (|) between two integers (14 | 11 = 15).
 * Input       : None
 * Output      : 15
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program293.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No1 = 14;
    int No2 = 11;
    int Ans = 0;

    Ans = No1 | No2;
    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}
