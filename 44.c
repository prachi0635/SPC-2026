//check whether a number is pallindrome
#include<stdio.h>
int main()
{
    int a,n,i=0,rev=0,digit;
    printf("Enter a number : ");
    scanf("%d",&a);
    n=a;
    while(i<a)
        {digit=a%10;
        rev=rev*10+digit;
        a=a/10;}
    if(rev==n)
    printf("The number is a pallindrome.");
    else
    printf("The number is not a pallindrome.");
    return 0;    
}