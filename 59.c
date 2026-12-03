//Remove all occurrences of a particular digit from a number.
#include<stdio.h>
int main()
{
    int n,t,rem,dig,finalnumber=0,temp=0,digit;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("Enter the number to be removed: ");
    scanf("%d",&rem);
    t=n;
    while(n>0)
    {
        dig=n%10;
        if(dig!=rem)
            {temp=temp*10+dig;}
        n=n/10;
    }
    while(temp>0)
    {
        digit=temp%10;
        finalnumber=finalnumber*10+digit;
        temp=temp/10;
    }
    printf("Final number is %d",finalnumber);
    return 0;
}