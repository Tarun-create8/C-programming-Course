#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Build a simple unit converter
    int number_one;
    float floating_number_one;
    int number_two;
    float floating_number_two;
    // Take input from the user
    printf("Enter a int number: ");
    scanf("%d", &number_one);
    printf("Enter a float number: ");
    scanf("%f", &floating_number_one);
    printf("Enter a int number: ");
    scanf("%d", &number_two);
    printf("Enter a float number: ");
    scanf("%f", &floating_number_two);
    // Then comming to the conversion part
    int interger_division = number_one / number_two;// Type 1
    float floating_number_division = floating_number_one / floating_number_two; // Type 2
    float mixed_division = number_one / floating_number_one; // Type 3 can do vice versa toooooo>..........
    // Check how the putput varies in each type of division
    printf("Integer to Integer Type 1: %d\n", interger_division);
    printf("Floating to Floating Type 2: %.2f\n", floating_number_division);
    printf("Integer to floating Type 3: %.2f\n", mixed_division);

    return 0;
}
