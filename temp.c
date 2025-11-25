#include <stdio.h>

void celsiusToFahrenheit(float celsius);

int main()
{
    float celsius;
    printf("Enter number in Celsius : ");
    scanf("%f", &celsius);

    celsiusToFahrenheit(celsius);

    return 0;
}

void celsiusToFahrenheit(float celsius)
{
    float fahrenheit;
    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    printf("%f fahrenheit \n " , fahrenheit);
}







