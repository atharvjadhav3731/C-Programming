/*
 * File Name   : AdditionWithoutReturn.c
 * Description : Reads two integers and computes/prints their sum inside a void helper function.
 * Input       : Two integers via standard input
 * Output      : Sum printed by Addition()
 * Algorithm   : Modular void function call passing arguments by value
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

void Addition(int no1, int no2)
{
    int result = 0;
    result = no1 + no2;
    printf("Addition is : %d\n", result);
}

int main(void)
{
    int value1 = 0, value2 = 0;

    printf("Enter First Number : \n");
    scanf("%d", &value1);

    printf("Enter Second Number : \n");
    scanf("%d", &value2);

    Addition(value1, value2);

    return 0;
}
