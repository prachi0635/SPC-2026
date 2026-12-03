//inputing values from the user and calculating profit
#include<stdio.h>
int main()
{
    float x,y,profit;
    printf("Enter the purchase value \n");
    printf("Enter the sale value \n");
    scanf("%f%f",&x,&y);
    profit=((y-x)/x)*100;
    printf("The profit is = %f" ,profit);
}