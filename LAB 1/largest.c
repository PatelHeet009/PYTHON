#include <stdio.h>

void main() 
{
    int a, b, c;

    // Ask the user to enter three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Compare the three numbers
    if (a >= b && a >= c) 
	{
        printf("%d is the largest number.\n", a);
    } 
    else if (b >= a && b >= c) 
	{
        printf("%d is the largest number.\n", b);
    } 
    else 
	{
        printf("%d is the largest number.\n", c);
    }

}

