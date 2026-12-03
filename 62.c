//Find the product of all digits in a number.
#include<stdio.h>
int main()
{
    int n,t,dig,product=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        dig=n%10;
        product=product*dig;
        n=n/10;
    }
    printf("The product of the digits is %d",product);
    return 0;
}