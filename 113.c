//print factorial using recursion
#include<stdio.h>
int fact(int x)
{
    int f;
    if(x==0)
    f=1;
    else
    f=x*(fact(x-1));
    return f;
}
int main()
{
    int n,f;
    printf("Enter a number: ");
    scanf("%d",&n);
    f=fact(n);
    printf("The factorial is %d",f);
}