/*
 * File Name   : BitwiseLeftShift.c
 * Description : Performs bitwise left shift (14 << 3 = 112).
 * Input       : None
 * Output      : 112
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program295.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No = 14;
    int Ans = 0;

    Ans = No << 3;
    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}
