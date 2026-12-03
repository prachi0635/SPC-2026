//Write a C program to check whether a number is a Harshad Number using a loop.
//A number is a Harshad Number if it is divisible by the sum of its digits.
#include<stdio.h>
#include<math.h>
int main()
{
    int n,t,i,j,dig,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        dig=n%10;
        sum+=dig;
        n=n/10;
    }
    if(t%sum==0)
    printf("Harshad's no.");
    else
    printf("not  a harshad's no.");
}
