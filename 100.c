//Write a program in C to find the square of any number using the function.
#include<stdio.h>
int sq(int a)
{
    return a*a;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("The square is %d",sq(n));
}