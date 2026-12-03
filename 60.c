//Find the largest digit in a number.
#include<stdio.h>
int main()
{
    int n,t,dig,largest=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        dig=n%10;
        if(dig>largest)
            largest=dig;
        n=n/10;
    }
    printf("The largest digit is %d",largest);
    return 0;
}
