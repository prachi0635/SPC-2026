/*print area of triangle*/

#include<stdio.h>
int main()
{
    float b,h,area;
    printf("Enter the value of length \n");
    printf("Enter the value of breadth \n");
    scanf("%f%f",&b,&h);
    area=b*h/2;
    printf("The area of the triangle is =%f",area);
}