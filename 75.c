//print the second largest digit in a number
#include<stdio.h>
int main()
{
    int n,t,dig,digit,l,sl,unit,u;
    printf("Enter  a number: ");
    scanf("%d",&n); 
    t=n; 
    while(n>0)
    {   
        digit=0;
        dig=n%10;
        if(dig>digit)
        {l=dig;
        digit=dig;}
        n=n/10;
    }
    while(t>0)
    {
        unit=t%10;
        if(unit>u && unit<l)
        {sl=unit;
        u=unit;}
        t=t/10;
    }
    printf("The second largest digit is %d",sl);
}