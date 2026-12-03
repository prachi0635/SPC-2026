//Check whether a number is a Strong Number.
//Strong Number is a number whose sum of the factorials of its digits equals the original number.
#include<stdio.h>
int main()
{
    int n,t,dig,f,m,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        dig=n%10;
        f=1;
        m=1;
        while(dig>=m)
        {
            f=f*m;
            m++;
        }
        sum=sum+f;
        n=n/10;
    }
    if(sum==t)
        printf("Strong Number");
    else
        printf("Not a Strong Number");
    return 0;
}