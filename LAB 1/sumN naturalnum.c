#include <stdio.h>

void main() 
{
    int n, sum;

    // Ask the user for N
    printf("Enter a positive integer (N): ");
    scanf("%d", &n);

    // Calculate sum using formula: n * (n + 1) / 2
    sum = (n * (n + 1)) / 2;

    // Print the result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

}

