//find the largest and smallest digit in a given number using a while loop.
#include<stdio.h>
int main()
{
    int n,dig,l=0,s=10;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        dig=n%10;
        if(dig>l)
        l=dig;
        if(dig<s)
        s=dig;
        n=n/10;
    }
    printf("Largest: %d\n",l);
    printf("Smallest: %d",s);
}