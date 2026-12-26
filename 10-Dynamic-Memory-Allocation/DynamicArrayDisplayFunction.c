/*
 * File Name   : DynamicArrayDisplayFunction.c
 * Description : Allocates a dynamic integer array, reads elements, and prints them via Display().
 * Input       : Array size followed by integer elements
 * Output      : Elements printed by Display()
 * Algorithm   : Direct execution
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program326.c
 */

#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Elements of the array are : \n");
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    }
}

int main(void)
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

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
    printf("Enter the elements : \n");
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    Display(ptr, iSize);

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
