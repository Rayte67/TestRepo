#include <stdio.h>

int main() 
{
    int i;
    int result;
    int count = 0;

    do 
    {
        //to put a initial header
        printf("Enter an integer: ");
        result = scanf("%d", &i);

        // Input validation loop
        while (result != 1) 
        {
            while (getchar() != '\n');  // Clear buffer
            printf("Invalid input. Please enter an integer: ");
            result = scanf("%d", &i);
        }
        if (i !=0) 
        {
            count++;
        }

    } 
    while (i != 0);  // Repeat until user enters 0
    printf("Number of integers: %d", count);
    return 0;
}