#include <stdio.h>

void main() 
{
    float base, height, area;

    // Ask the user for base and height
    printf("Enter base of the triangle: ");
    scanf("%f", &base);

    printf("Enter height of the triangle: ");
    scanf("%f", &height);

    // Calculate area
    area = 0.5 * base * height;

    // Print the result
    printf("Area of the triangle = %f\n", area);


}

