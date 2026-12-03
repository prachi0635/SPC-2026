//count the number of digits in a number
#include<stdio.h>
int main()
{
    int n,t,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        count+=1;
        n=n/10;
    }
    printf("The number of digits in %d is %d",t,count);
}