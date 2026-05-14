#include <stdio.h>

int main() 
{
    int i;
    int result;

    do 
    {
        printf("Enter an integer: ");
        result = scanf("%d", &i);

        // Input validation loop
        while (result != 1) 
        {
            while (getchar() != '\n');  // Clear buffer
            printf("Invalid input. Please enter an integer: ");
            result = scanf("%d", &i);
        }

    } 
    while (i != 0);  // Repeat until user enters 0
    printf("Correct Input!");
    return 0;
}

