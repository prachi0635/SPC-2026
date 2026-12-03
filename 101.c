//Write a program in C to check if a given number is even or odd using the function.
#include<stdio.h>
void eo(int n)
{
    if(n%2==0)
        printf("Even number");
    else
        printf("Odd number");
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    eo(n);
    return 0;
}