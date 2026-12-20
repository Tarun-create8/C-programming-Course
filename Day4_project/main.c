#include <stdio.h>
#include <stdlib.h>

int main()
{

    // Input two numbers and calculate sum
    int num1, num2;

    // Take input from the user

    printf("Enter number one: ");
    scanf("%d", &num1);
    printf("Enter number two: ");
    scanf("%d", &num2);

    // Then based on the above inputs perform arithematic operations
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;
    int quotient = num1 / num2;
    float remainder = num1 % num2;

    // Now to print actual numbers
    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    printf("Quotient: %d\n", quotient);
    printf("Remainder: %f\n", remainder);



    return 0;
}
