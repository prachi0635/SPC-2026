#include<stdio.h>
#include<math.h>
int main()
{
    float u,a,t,b,c,p;
    printf("Enter u,a,t : ");
    scanf("%f %f %f",&u,&a,&t);
    float v=u+a*t;
    float s=u*t+0.5*a*t*t;
    printf("v=%.2f\n",v);
    printf("s=%.2f\n",s);
    printf("Enter a,b,c : ");
    scanf("%f %f %f",&a,&b,&c);
    float T=2*a+sqrt(b)+9*c;
    printf("T=%.2f\n",T);
    printf("Enter b,p : ");
    scanf("%f %f",&b,&p);
    float H= sqrt(b*b+p*p);
    printf("H=%.2f",H);
}