//Write a program in C to swap two numbers using a function using call by value.
#include<stdio.h>
void swap(int a,int b)
{
   int z=a;
    a=b;
    b=z;
    printf("After swapping: %d %d",a,b);
}
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    swap(a,b);
}