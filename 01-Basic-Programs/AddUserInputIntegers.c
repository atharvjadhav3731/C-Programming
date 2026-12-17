/*
 * File Name   : AddUserInputIntegers.c
 * Description : Accepts two integers from the user and displays their sum.
 * Input       : Two integers via standard input
 * Output      : Sum of the two integers
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int value1 = 0, value2 = 0, ans = 0;

    printf("Enter First Number : \n");
    scanf("%d", &value1);

    printf("Enter Second Number : \n");
    scanf("%d", &value2);

    ans = value1 + value2;
    printf("Addition is : %d\n", ans);

    return 0;
}
