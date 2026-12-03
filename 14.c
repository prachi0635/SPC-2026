//Swapping the numbers without using third variable
#include <stdio.h>
int main()
{
    int x,y;
    printf("Enter 2 numbers : ");   // say x=4 and y=5
    scanf("%d %d",&x,&y);
    x=x+y;                          //x now stores 4+5=9
    y=x-y;                          //y now stores 9-5=4
    x=x-y;                          //x now stores 9-4=5
    printf("The value of x is %d\n" ,x);
    printf("The value of y is %d", y);
}