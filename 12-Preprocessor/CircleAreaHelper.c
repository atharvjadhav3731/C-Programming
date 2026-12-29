/*
 * File Name        : CircleAreaHelper.c
 * Description      : Implements Area(float Radius) using the PI macro defined in CircleArea.h.
 * Author           : Atharv Jadhav
 * Input            : Radius as float parameter
 * Output           : Returns PI * Radius * Radius as float.
 * Algorithm        : Compute circle area using macro constant PI.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : CircleArea.h; compiled alongside CircleAreaMain.c
 */

#include "CircleArea.h"

float Area(float Radius)
{
    float Result = 0.0f;

    Result = PI * Radius * Radius;

    return Result;
}