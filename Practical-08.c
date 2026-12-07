#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter number a: \n");
    scanf("%d",&a);
    printf("Enter number b: \n");
    scanf("%d",&b);
    printf("Enter number c: \n");
    scanf("%d",&c);
    (a>b)?((a>c)?printf("a is largest"):printf("c is largest")):((b>c)?printf("b is largest"):printf("c is largest"));
}