/*
 * File Name   : DynamicArraySummation.c
 * Description : Dynamically allocates an integer array and computes the sum of its elements.
 * Input       : Array size followed by integer elements
 * Output      : Addition of all elements
 * Algorithm   : Linear traversal accumulator
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program327.c
 */

#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main(void)
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;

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

    iRet = Summation(ptr, iSize);
    printf("Addition of all elements : %d\n", iRet);

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
