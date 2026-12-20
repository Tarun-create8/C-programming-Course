#include <stdio.h>
#include <stdlib.h>

int main()
{
    // printf("Hello world!\n");

    // Topic: else-if and nested decisions	Input validation basics

    // Find maximum of three numbers
    // basically 3 numbers honge usme se sabse bada konsa hoga
    int number_one, number_two, number_three;

    // abhi lets take the inputs
    printf("Enter three numbers: ");
    // scanf(" %d %d %d", &number_one, &number_two, &number_three);

    // abhi logic banao
    // abhi iss case me the variables not dependent on one another to not going for nested decision
    // lets first check if the numbers entered are correct or not

    if ((scanf( " %d%d%d", &number_one, &number_two, &number_three)) >= 1){
        // printf("Number enetered here is an integer!!!");
        if (number_one > number_two && number_one > number_three){
            printf("Number 1 is greater: %d\n", number_one);
        }
        else if (number_two > number_one && number_two > number_three){
            printf("Number 2 is greater: %d\n", number_two);
        }
        else if (number_three > number_two && number_three > number_one){
            printf("Number 3 is greater: %d\n", number_three);
        }
    }else{
        printf("Invalid input!!!!");
    }

    return 0;
}
