//add the square of the digits
#include<stdio.h>
int main()
{
    int a,digit,sq=0;
    printf("Enter a number : ");
    scanf("%d",&a);
    while(a>0)
    {
        digit=a%10;
        sq=sq+digit*digit;
        a=a/10;
    }
    printf("The sum of the square of digits is : %d",sq);
}