//
// Created on 31.07.2026.
//
/* A simple program to calculate the volume and
 * dimensional weight of a shipping box */
#include <stdio.h>

int main(void) {
    int height, length, width, volume, weight ;
    printf("Please enter the height of the box: ");
    scanf("%d", &height);
    printf("Please enter the width of the box: ");
    scanf("%d", &width);
    printf("Please enter the length of the box: ");
    scanf("%d", &length);
    volume = length * height * width ;
#define INCHES_PER_POUND 166 // use the macro definition to declare a constant
    weight = (volume + INCHES_PER_POUND-1 )/ INCHES_PER_POUND;
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds); %d\n", weight);

}