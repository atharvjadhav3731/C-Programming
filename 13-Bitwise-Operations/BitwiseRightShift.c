/*
 * File Name   : BitwiseRightShift.c
 * Description : Performs bitwise right shift (14 >> 3 = 1).
 * Input       : None
 * Output      : 1
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program296.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int No = 14;
    int Ans = 0;

    Ans = No >> 3;
    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}
