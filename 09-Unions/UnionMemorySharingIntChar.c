/*
 * File Name   : UnionMemorySharingIntChar.c
 * Description : Demonstrates shared memory in a union by writing int 65 and reading char 'A'.
 * Input       : None
 * Output      : 65 and A
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

union Demo
{
    int i;
    char ch;
};

int main(void)
{
    union Demo dobj;

    dobj.i = 65;

    printf("%d\n", dobj.i);
    printf("%c\n", dobj.ch);

    return 0;
}
