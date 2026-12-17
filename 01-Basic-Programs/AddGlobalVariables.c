/*
 * File Name   : AddGlobalVariables.c
 * Description : Demonstrates addition using global integer variables.
 * Input       : None
 * Output      : Addition is : 21
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Fixed format specifier (%f -> %d) using recovery/c programming/FunctionDemo3.c
 */

#include <stdio.h>

// Global variables
int Value1 = 10;
int Value2 = 11;
int Ans = 0;

int main(void)
{
    Ans = Value1 + Value2;
    printf("Addition is : %d\n", Ans);

    return 0;
}
