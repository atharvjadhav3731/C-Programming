/*
 * File Name   : AddTwoIntegersLocal.c
 * Description : Adds two hardcoded local integer variables and displays the result.
 * Input       : None
 * Output      : Addition is : 21
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    // Local variables
    int value1 = 10;
    int value2 = 11;
    int ans = 0;

    ans = value1 + value2;
    printf("Addition is : %d\n", ans);

    return 0;
}
