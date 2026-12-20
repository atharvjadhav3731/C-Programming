/*
 * File Name   : AdditionWithReturn.c
 * Description : Reads two integers, computes their sum in Addition(), and returns the result to main().
 * Input       : Two integers via standard input
 * Output      : Sum returned to caller and printed
 * Algorithm   : Value-returning function call passing arguments by value
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int Addition(int no1, int no2)
{
    int result = 0;
    result = no1 + no2;
    return result;
}

int main(void)
{
    int value1 = 0, value2 = 0, ans = 0;

    printf("Enter First Number : \n");
    scanf("%d", &value1);

    printf("Enter Second Number : \n");
    scanf("%d", &value2);

    ans = Addition(value1, value2);
    printf("Addition is : %d\n", ans);

    return 0;
}
