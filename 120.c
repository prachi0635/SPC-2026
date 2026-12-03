// sum till n numbers but numbers containing digit 7 should be omitted
#include<stdio.h>
int main()
{
    int n,i,t,dig,sum,p;
    scanf("%d",&n);
    t=n;
    sum=0;
    for(i=1;i<=t;i++)
    {
        if(i<10 && i!=7)
        sum=sum+i;
        else
            {
                p=i;
                while(p>0)
                {
                    
                    dig=p%10;
                    if(dig==7)
                    break;
                    p=p/10;
                }
                if(p==0)
                sum=sum+i;
            }
    }
printf("%d",sum);
}