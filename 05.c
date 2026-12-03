/*print area of rectangle*/

#include<stdio.h>
int main()
{
    float l,b,area;
    printf("Enter the length \n");
    printf("Enter the breadth \n");
    scanf("%f%f",&l,&b);
    area=l*b;
    printf("The area of the rectangle is = %f" , area);
}