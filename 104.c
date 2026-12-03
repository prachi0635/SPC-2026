//Check whether a number is a prime number or not using the function.
#include<stdio.h>
int prime(int a)
{
    int count=0;
    for(int i=1;i<=a;i++)
    {
        if(a%i==0)
        count++;
    }
    
        return count;
    
}
int main()
{
    int n,count;
    printf("Enter a number: ");
    scanf("%d",&n);
    count=prime(n);
    if(count==2)
    printf("Prime number");
    else
    printf("Not a prime number");
}