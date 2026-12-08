#include <stdio.h>

void main() 
{
    int n, i, target, found = 0;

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

    // Ask for the element to search
    printf("Enter the element to search: ");
    scanf("%d", &target);

    // Search through the array one by one
    for (i = 0; i < n; i++) 
	{
        if (arr[i] == target) 
		{
            printf("Element %d found at position %d (index %d).\n", target, i + 1, i);
            found = 1;
            break;
        }
    }

    // If not found after checking all elements
    if (found == 0) 
	{
        printf("Element %d not found in the array.\n", target);
    }

}

