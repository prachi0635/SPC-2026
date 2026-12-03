//Find the smallest digit in a number.
#include<stdio.h>
int main()
{
    int n,dig,smallest=10;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        dig=n%10;
        if(dig<smallest)
            smallest=dig;
        n=n/10;
    }
    printf("The smallest digit is %d",smallest);
    return 0;
}