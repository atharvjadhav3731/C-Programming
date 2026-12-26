/*
 * File Name   : DynamicArraySumAndAverage.c
 * Description : Computes the summation and floating-point average of a dynamically allocated array.
 * Input       : Array size followed by integer elements
 * Output      : Sum and average of elements
 * Algorithm   : Linear traversal with explicit float typecasting
 * Time        : O(n)
 * Space       : O(n)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 * Note        : Added from recovery/c programming/program330.c
 */

#include <stdio.h>
#include <stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum / (float)iLength);
}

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
    float fRet = 0.0f;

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

    fRet = Average(ptr, iSize);
    printf("Average is : %f\n", fRet);

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
