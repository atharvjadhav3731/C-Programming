/*
 * File Name   : PointerIncrementDecrement.c
 * Description : Demonstrates pointer increment (p++) and decrement (q--) operations on an array.
 * Input       : None
 * Output      : 21, 101 before shift and 51, 51 after shift
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[] = {11, 21, 51, 101, 111};

    int *p = NULL;
    int *q = NULL;

    p = &(Arr[1]);
    q = &(Arr[3]);

    printf("%d\n", *p);
    printf("%d\n", *q);

    p++;
    q--;

    printf("%d\n", *p);
    printf("%d\n", *q);

    return 0;
}
