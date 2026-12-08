#include <stdio.h>

void main() 
{
    float length, width, area;

    // Ask the user for length and width
    printf("Enter length of the rectangle: ");
    scanf("%f", &length);

    printf("Enter width of the rectangle: ");
    scanf("%f", &width);

    // Calculate area
    area = length * width;

    // Print the result
    printf("Area of the rectangle = %f\n", area);

}

