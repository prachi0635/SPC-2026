//convert kilometers into meter
#include<stdio.h>
int main()
{
    float x,distance;
    printf("The distance in kilometers is ");
    scanf("%f", &distance);
    x=distance*1000;
    printf("The distance in metres is %f", x);
}