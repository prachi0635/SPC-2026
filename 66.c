//find the lcm of two numbers
#include<stdio.h>
int main()
{
    int a,b,i,lcm;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    if(a>b)
        i=a;
    else
        i=b;
    while(1)
    {
        if(i%a==0 && i%b==0)
            {lcm=i;
            break;}
        else
        i++;
    }
    printf("The LCM is %d",lcm);
    return 0;
}