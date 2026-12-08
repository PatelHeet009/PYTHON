#include <stdio.h>

void main() 
{
    int n, i;
    float sum = 0, average;

    // Ask the user how many numbers they want to enter
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    float arr[n];

    // Take array elements as input
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%f", &arr[i]);
        sum = sum + arr[i]; // Add each number to sum
    }

    // Calculate average
    average = sum / n;

    // Print the results
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

}

