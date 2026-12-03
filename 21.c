//Percentage and result calculator
#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("Enter Physics marks:\n");
    scanf("%d",&a);
    printf("Enter Maths marks:\n");
    scanf("%d",&b);
    printf("Enter Hindi marks:\n");
    scanf("%d",&c);
    printf("Enter English marks:\n");
    scanf("%d",&d);
    printf("Enter Chemistry marks:\n");
    scanf("%d",&e);
    float percentage;
    percentage=(a+b+c+d+e)*100/500 ;
    printf("Your percentage is:%f \n",percentage);
    (percentage>=40)?printf("Passed"):printf("Failed");
}