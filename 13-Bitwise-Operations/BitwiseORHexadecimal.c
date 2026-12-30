/*
 * File Name   : BitwiseORHexadecimal.c
 * Description : Performs bitwise OR (|) on hexadecimal constants 0xAD56 and 0xFD77.
 * Input       : None
 * Output      : 64951 (0xFDB7)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program300.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No1 = 0xAD56;
    int No2 = 0xFD77;
    int Ans = 0;

    Ans = No1 | No2;
    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}
