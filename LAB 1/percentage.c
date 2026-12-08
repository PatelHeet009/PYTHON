#include <stdio.h>

void main() 
{
    float sub1, sub2, sub3, sub4, total, percentage;

    // Ask the user to enter marks for 4 subjects (out of 100 each)
    printf("Enter marks of 4 subjects: ");
    scanf("%f %f %f %f", &sub1, &sub2, &sub3, &sub4);

    // Calculate total and percentage
    total = sub1 + sub2 + sub3 + sub4;
    percentage = (total / 400) * 100;

    // Print the results
    printf("Total Marks = %f\n", total);
    printf("Percentage = %f%%\n", percentage);

}

