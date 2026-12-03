//Ternary operator:find larger number
#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a number a: \n");
    printf("Enter a number b: \n");
    scanf("%d%d", &a,&b);
    (a>b)?printf("a is larger"):printf("b is larger");
}