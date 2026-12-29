/*
 * File Name        : CircleAreaMain.c
 * Description      : Entry-point module demonstrating multi-file compilation and custom header inclusion.
 * Author           : Atharv Jadhav
 * Input            : None (hardcoded radius 7.5f)
 * Output           : Area of Circle is :176.625000
 * Algorithm        : Include CircleArea.h, call Area(7.5f) defined in CircleAreaHelper.c, and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : CircleArea.h and CircleAreaHelper.c
 */

#include "CircleArea.h"

//entry point function
int main()
{
    float fRet = 0.0f;

    fRet = Area(7.5f);

    printf("Area of Circle is :%f\n", fRet);

    return 0;   //return success
}