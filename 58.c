//frequency of a digit in a number
#include<stdio.h>
int main()
{
    int n,t,dig,digit,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    printf("Enter the digit to be searched: ");
    scanf("%d",&dig);
    while(n>0)
    {
        digit=n%10;
        if(digit==dig)
            count+=1;
        n=n/10;
    }
    printf("in %d,%d is %d times",t,dig,count);
}