// reverse a number using loops
#include<stdio.h>
int main()
{
    int a,dig,rev=0;//1 2 3 4 
    printf("Enter a number : ");
    scanf("%d",&a);
    while(a!=0)
    {
        dig=a%10;
        rev=rev*10+dig;
        a=a/10;
    }
    printf("The reversed number is : %d",rev);
    return 0;
}