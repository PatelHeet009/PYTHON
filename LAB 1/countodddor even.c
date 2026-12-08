#include <stdio.h>

void main() 
{
    int n, i;
    int evenCount = 0, oddCount = 0;

    // Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Take array elements as input
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);

        // Check if even or odd
        if (arr[i] % 2 == 0) 
		{
            evenCount++;
        } else 
		{
            oddCount++;
        }
    }

    // Print the counts
    printf("Total Even elements = %d\n", evenCount);
    printf("Total Odd elements = %d\n", oddCount);

}

