#include <stdio.h>

void main() 
{
    float principal, rate, time, simpleInterest;

    // Ask the user for inputs
    printf("Enter Principal amount (P): ");
    scanf("%f", &principal);

    printf("Enter Rate of interest (R): ");
    scanf("%f", &rate);

    printf("Enter Time in years (T): ");
    scanf("%f", &time);

    // Calculate Simple Interest
    simpleInterest = (principal * rate * time) / 100;

    // Print the result
    printf("Simple Interest = %f\n", simpleInterest);

}

