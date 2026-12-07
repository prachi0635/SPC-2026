#include<stdio.h>
int main()
{
    int age;
    float temperature;
    char m;
    printf("Enter your age : ");
    scanf("%d",&age);
    printf("Enter temperature : ");
    scanf("%f",&temperature);
    printf("Enter status : ");
    scanf(" %c",&m);
    printf("Age : %d\n",age);
    printf("Temperature : %f\n",temperature);
    printf("Char: %c\n",m);
}