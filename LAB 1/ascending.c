#include <stdio.h>

void main() 
{
    int n, i, j, temp;

    // Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Take array elements as input
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
    }

    // Sort array in ascending order using Bubble Sort
    for (i = 0; i < n - 1; i++) 
	{
        for (j = 0; j < n - 1 - i; j++) 
		{
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Print sorted array
    printf("Array in ascending order: ");
    for (i = 0; i < n; i++) 
	{
        printf("%d ", arr[i]);
    }
    printf("\n");

    
}

