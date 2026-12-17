/*
 * File Name   : AddTwoFloats.c
 * Description : Adds two floating-point variables and prints the sum.
 * Input       : None
 * Output      : Addition is : 21.700001
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    float value1 = 10.5f;
    float value2 = 11.2f;
    float ans = 0.0f;

    ans = value1 + value2;
    printf("Addition is : %f\n", ans);

    return 0;
}
