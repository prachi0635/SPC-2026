//check if the number is power of 4 using bitwise
#include<stdio.h>
int main()
{
    int a,i;
    printf("Enter a number:");
    scanf("%d",&a);
    if(a&(1<<i))
    {for(i=0;a&(1<<i);i=i+2);    
        printf("%d is a power of 4",a);}
    else
        printf("%d is not a power of 4",a);
}