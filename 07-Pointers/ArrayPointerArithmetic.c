/*
 * File Name   : ArrayPointerArithmetic.c
 * Description : Demonstrates pointer addresses, addition, subtraction, and difference on an array.
 * Input       : None
 * Output      : Addresses p, q, p+2, q-2, and element distance q-p (2)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <stdio.h>

int main(void)
{
    int Arr[] = {10, 20, 30, 40};

    int *p = &(Arr[1]);
    int *q = &(Arr[3]);

    printf("%p\n", (void *)p);
    printf("%p\n", (void *)q);

    printf("%p\n", (void *)(p + 2));
    printf("%p\n", (void *)(q - 2));

    printf("%td\n", q - p);

    return 0;
}
