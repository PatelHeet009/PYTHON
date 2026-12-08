#include <stdio.h>

void main() 
{
    int num, i;

    // Ask the user for a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Print multiplication table from 1 to 10
    for (i = 1; i <= 10; i++) 
	{
        printf("%d x %d = %d\n", num, i, num * i);
    }

}

