//print the table of a number.
#include<stdio.h>
int main()
{
    int a,b=0,i=0;
    printf("Enter a number : ");
    scanf("%d",&a);
    while(i<=10)
    {
        b=a*i;
        printf("%d*%d=%d\n",a,i,b);
        i++;
    }
}