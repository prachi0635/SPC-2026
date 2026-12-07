#include<stdio.h>
int main()
{
    char c = 'A';
    int i = 7;
    float f = 77.8;
    double d = 3.1415926358969;
    printf("char=%zu int=%zu float=%zu double=%zu\n",
        sizeof c,sizeof i,sizeof f,sizeof d);
    printf("%c %d %f %d\n",c,i,f,d);
    int a=7,b=2;
    printf("%d %d %d %d %d %.2f",a+b,a-b,a*b,a/b,a%b,a/(float)b);
}