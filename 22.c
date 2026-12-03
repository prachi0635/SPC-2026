//Ternary : largest of the 3 numbers
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter number a: \n");
    printf("Enter number b: \n");
    printf("Enter number c: \n");
    scanf("%d%d%d",&a,&b,&c);
    (a>b)?((a>c)?printf("a is largest"):printf("c is largest")):((b>c)?printf("b is largest"):printf("c is largest"));
}