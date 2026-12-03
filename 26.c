//Electricity bill calculator
#include<stdio.h>
int main()
{
    float u;
    printf("Enter the number of units used:");
    scanf("%f",&u);
    if(u>0 && u<=200)
    {printf("The bill is %.2f",0.50*u);}
    else if(u>200 && u<=400)
    {printf("The bill is %.2f",100+0.65*(u-200));}
    else if(u>400 && u<=600)
    {printf("The bill is %.2f",230+0.80*(u-400));}
    else if(u>600)
    {printf("The bill is %.2f",390+1.00*(u-600));}
}