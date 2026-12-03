//print even numbers

#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the number from which the even numbers should start\n");
    scanf("%d",&b);
    printf("Enter the number till which you wish to print even numbers\n");
    scanf("%d",&a);
    for(b;b<=a;b++)
    {
        if(b%2==0)
        printf("%d\n",b);
    }
}