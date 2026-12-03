//Write a program in C to swap two numbers using a function using call by reference.
#include<stdio.h>
void swap(int *a,int *b)
{
    int z;
    z= *a;
    *a=*b;
    *b=z;
    printf("After swapping: %d %d",*a,*b);
}
int main()
{
    int x,y;
    printf("Enter two numbers: ");
    scanf("%d %d",&x,&y);
    swap(&x,&y);
}