/*
Sum of Digits from 1 to N
example 10 should count as 1+0=1,12should count as 1+2=13
*/
#include<stdio.h>
int main()
{
    int n,i,num,sum=0,d;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        num=i;
        while(num>0)
        {
            d=num%10;
            sum=sum+d;
            num=num/10;
        }
    }
    printf("Sum = %d",sum);
    return 0;
}


