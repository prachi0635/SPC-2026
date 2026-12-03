//Convert celcius into fahrenheit

#include <stdio.h>
int main()
{
    float f,c;
    printf("Enter the Temperature in Celsius");
    scanf("%f",&c);
    f = 9*c/5+32;
    printf("The Temperature in Fahrenheit is = %f",f);
}