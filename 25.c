//Eligibility for bonus 
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the current year \n");
    scanf("%d",&a);
    printf("Enter the year you joined the organisation\n");
    scanf("%d",&b);
    printf("The number of years of service is %d\n",a-b);
    printf("Enter your current salary \n");
    scanf("%d",c);
    if(a-b>3)
    {printf("You are eligible for a bonus of Rs2500\n");
    printf("Your gross salary is %d\n",c+2500);}
    else
    {printf("You are not eligible for bonus\n");
    printf("Your gross salary is %d",c);}
}