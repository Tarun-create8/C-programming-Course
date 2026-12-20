#include <stdio.h>
#include <stdlib.h>

int main()
{
    // yaha pe kuch nahi hai
    // Relational and logical operators, True and False in C;

    // odd even program likhna hai
    // to ek number lo phir remainder check karo

    int number;
    printf("Enter number: ");
    scanf(" %d", &number);

    int result = (number % 2); // can be 0 or a 1

    if (result == 0){
        printf("EVEN HAIIIIII!!!!!!\n");
    }
    else {
        printf("ODD HAIIIIIII!!!!!!\n");
    }


    return 0;
}
