//converting a decimal number into binary using loops.
#include<stdio.h>
int main()
{
    int n,q,r,dig,temp=0,rev=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        r=n%2;
        q=n/2;
        temp=temp*10+r;
        n=q;
    }
    while(temp>0)
    {
        dig=temp%10;
        rev=rev*10+dig;
        temp=temp/10;
    }
    printf("The binary code is %d",rev);
    return 0;
}