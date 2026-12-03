//Given a positive integer,n. Find the factorial of n.
#include<stdio.h>
void fact(int n)
{
    int i,factorial=1;
    for(i=1;i<=n;i++)
    {
        factorial=factorial*i;
    }
    printf("%d",factorial);
    
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    fact(n);
}