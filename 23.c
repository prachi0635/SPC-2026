//divisibility of 3 and 5
#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
    (a%15==0)?printf("The number is divisible by 3 and 5"):printf("The number is not divisible by 3 and 5");
}