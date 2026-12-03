// find factorial of a number
#include<stdio.h>
int main()
    {
        int b,a,c;
        printf("Enter a number ");
        scanf("%d",&b);
        a=1;
        c=1;
        while(a<=b)
        {c=a*c;
        a++;}
        printf("%d",c);
    }
