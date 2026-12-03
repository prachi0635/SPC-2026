/*
*Electricity Bill Calculator*
An electricity department wants to automate the calculation of monthly electricity bills based on the number of units consumed by a household.
Write a C program that calculates the electricity bill using a user-defined function.
Create a function calculateBill() that accepts the number of units consumed and returns the total electricity bill according to the following rates:
Units Consumed	Rate per Unit
First 100 units	₹2
Next 100 units	₹3
Next 100 units	₹5
Above 300 units	₹7

Sample Input
350

Sample Output
Electricity Bill = 1350
*/
#include<stdio.h>
float bill( int u)
{
    int total;
    if(u<=100)
    total=2*u;
    else if(u<=200)
    total=200+(u-100)*3;
    else if(u<=300)
    total=500+(u-200)*5;
    else
    total=1000+(u-300)*7;
    return total;
}
int main()
{
    int u;
    float total;
    printf("Enter the number of units: ");
    scanf("%d",&u);
    total=bill(u);
    printf("The bill is %.2f",total);
}