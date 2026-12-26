/*
 * File Name   : DynamicMemoryAllocateAndFree.c
 * Description : Demonstrates the three-step dynamic memory lifecycle: allocate with malloc, use, and free.
 * Input       : Number of integer elements (iSize)
 * Output      : None (clean allocation and deallocation)
 * Algorithm   : Direct execution
 * Time        : O(1)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program323.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d", &iSize);

    // Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);
    if (ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    // Step 2 : Use the memory

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
