//Check Armstrong and Perfect numbers using the function.
#include<stdio.h>
#include<math.h>
void arm(int n)
{
    int i,sum=0,count=0,digit,p,t;
    t=n;
    p=n;

    for(i=1;i<=n;i++)
    {
        n=n/10;
        count++;
    }
    while(t>0)
    {
        digit=t%10;
        sum=sum+pow(digit,count);
        t=t/10;
    }
    if(sum==p)
    printf("Armstrong number\n");
    else
    printf("Not an armstrong number\n");
}
void per(int x)
{
    int i,digit,sum=0;
    for(i=1;i<=x;i++)
    {
        if(x%i==0)
        sum=sum+i;
    }
    if(sum==x)
    printf("Perfect number\n");
    else
    printf("Not a perfect number\n");
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    arm(num);
    per(num);
    
}