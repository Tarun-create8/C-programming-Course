#include <stdio.h>
#include <stdlib.h>

int main()
{

    // Temperature conversion calculator
    // Mainly there are two types of conversion form celcius to farenheit
    // And another one is Farenheit to Celcius

    // Now to consider some assumptions lets biuld an conversion from celcius to farenheit
    /*
    float celcius = 25;
    float farenheit;

    farenheit = (celcius * (9.0/5)) + 32; // Formula used for the conversion.
    printf("Celcuis: %f degree\n", celcius);
    printf("Farenheit: %f\n", farenheit);
    */

    // from farenheit to celcius
    float celcius;
    float farenheit = 95;

    celcius = (farenheit - 32) * (5.0/9); // Formula used for the conversion

    printf("Celcius: %f\n", celcius);
    printf("Farenheit: %f\n", farenheit);

    return 0;
}
