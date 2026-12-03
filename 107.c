//Given a positive number n. Find the sum of all the digits of n.
#include<stdio.h>
int sum(int a)
{
    int i,sum=0;
    for(i=1;i<=a;i++)
    {
        sum=sum+i;
    }
    return sum;
}
int main()
{
    int n,sumtilln;
    printf("Enter a number: ");
    scanf("%d",&n);
    sumtilln=sum(n);
    printf("The sum is %d",sumtilln);
}