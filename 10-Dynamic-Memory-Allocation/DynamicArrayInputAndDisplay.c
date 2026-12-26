/*
 * File Name   : DynamicArrayInputAndDisplay.c
 * Description : Dynamically allocates an integer array, accepts user input, displays elements, and frees memory.
 * Input       : Array size followed by integer elements
 * Output      : Entered array elements
 * Algorithm   : Direct execution
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program325.c
 */

#include <stdio.h>
#include <stdlib.h>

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

    printf("Elements of the array are : \n");
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
