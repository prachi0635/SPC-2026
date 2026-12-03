//find factorial of the number
#include<stdio.h>
int main()
{
    int n,f=1,m=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>=m)
    {
        f=f*m;
        m++;
    }
    printf("The factorial is %d",f);
    return 0;
}