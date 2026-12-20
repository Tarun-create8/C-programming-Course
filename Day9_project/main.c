#include <stdio.h>
#include <stdlib.h>

int main()
{
    // ye wala bhi naya hai
    // printf("Hello\n");

    // Need to make a Grade classification with if-else
    // to basic se banate hai
    // a = 90 - 100, b = 80 - 90, c = 70 - 80, d = 60 - 70,e = 50 - 60 f > 50

    // to user ke pass se number lo phir uske baad uska grade dikhao
    int entered_number;
    printf("Enter number: ");
    scanf(" %d", &entered_number);

    if (entered_number >= 90 && entered_number <= 100){
        printf("Grade: A");
    }
    else if (entered_number >= 80 && entered_number <= 90){
        printf("Grade: B");
    }
    else if (entered_number >= 70 && entered_number <= 80){
        printf("Grade: C");
    }
    else if (entered_number >= 60 && entered_number <= 70){
        printf("Grade: D");
    }
    else if (entered_number >= 50 && entered_number <= 60){
        printf("Grade: E");
    }
    else {
        printf("Grade: F!!");
    }






    return 0;
}
