/*
*Online Shopping Discount Calculator*
An online shopping website provides discounts based on the total purchase amount. Write a C program that calculates the final payable amount using user-defined functions.

Create the following functions:
- calculateDiscount() – Accept the purchase amount and return the discount according to the criteria below.
- calculateFinalAmount() – Accept the purchase amount and discount and return the final payable amount.
Purchase Amount	Discount
Below ₹1000	0%
₹1000–₹4999	5%
₹5000–₹9999	10%
₹10000 and above 15%
Sample Input
6000
Sample Output
Purchase Amount = 6000
Discount = 600
Final Amount = 5400
*/
#include<stdio.h>
float discount(float amount)
{
    float d;
    if(amount<1000)
        d=0;
    else if(amount<5000)
        d=0.05*amount;
    else if(amount<10000)
        d=0.1*amount;
    else
        d=0.15*amount;
    return d;
}
float final(float d,float amount)
{
    float bill=amount-d;
    return bill;
}
int main()
{
    float purchase_amount,dis,a,ta;
    printf("Enter purchase amount: ");
    scanf("%f",&purchase_amount);
    dis=discount(purchase_amount);
    ta=final(dis,purchase_amount);
    printf("Purchase Amount = %.2f\n",purchase_amount);
    printf("Discount = %.2f\n",dis);
    printf("Total Amount = %.2f",ta);
}