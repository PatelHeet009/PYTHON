#include <stdio.h>

void main() 
{
    int num;

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is divisible by 2
    if (num % 2 == 0) 
	{
        printf("%d is an even number.\n", num);
    } 
    else 
	{
        printf("%d is an odd number.\n", num);
    }

}

