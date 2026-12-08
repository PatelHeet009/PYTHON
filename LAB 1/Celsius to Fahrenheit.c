#include <stdio.h>

void main() 
{
    float c, f;

    // 1. Celsius to Fahrenheit
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f = (9.0 * c / 5.0) + 32;
    printf("Temperature in Fahrenheit = %\n\n", f);

    // 2. Fahrenheit to Celsius
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5.0 / 9.0;
    printf("Temperature in Celsius = %f\n", c);

   
}

