//loops and conditionals and bitwise
//check if the number is power of 2 using bitwise
#include<stdio.h>
int main()
{
    int a,i;
    printf("Enter a number:");
    scanf("%d",&a);
    if(a&(1<<i))
    {for(i=0;a&(1<i);i++);    
        printf("%d is a power of 2",a);}
    else
        printf("%d is not a power of 2",a);
}