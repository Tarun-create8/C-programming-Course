#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    // Task to print formatted name and number.

    // This is basically assing the value inside the print statement
    /*
    printf("NAME: TARUN NANDGOULI\n");
    printf("PHONE NUMBER: +91 9108487101\n");
    printf("AGE: 30\n");
    printf("Education: B.E\n");
    printf("Branch: Electrical and Electronics Engineering.\n");
    */

    // To assign the value and then use them in the print statement
    int age = 22;
    char name[] = "Tarun";
    long long int phone_number = 9108487101; // As int can store upto 4 bytes which is roughly 32,... smthg so the value gets overflowed  so use double
    char degree[] = "B.E";
    char branch[] = "Electrical and Electronics Engineering";

    //Use print values to print the above variables
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Phone number: %lld\n", phone_number);
    printf("Degree: %s\n", degree);
    printf("Branch: %s\n", branch);


    return 0;
}
