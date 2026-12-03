//armstrong number
#include<stdio.h>
#include<math.h>
int main()
{
    int n,t,digit,p,sum=0,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    p=n;
    while(n>0)
    {
        n=n/10;   
        count+=1;
    }
    while(t>0)
    { 
        digit=t%10;
        sum=sum+pow(digit,count);
        t=t/10;
    }    
    if(p==sum)
        printf("Armstrong number");
    else
        printf("Not an armstrong number");
}