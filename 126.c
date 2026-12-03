//find the largest and second largest in an array
#include<stdio.h>
int main()
{
    int a[5],i,l,s;
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    l=s=a[0];
    for(i=1;i<5;i++)
    {
        if(l<a[i])
        {
            s=l;
            l=a[i];
        }
        else if(a[i]>s && a[i]!=l)
        {
            s=a[i];
        }
    }
    printf("Largest : %d\n",l);
    printf("Second Largest : %d",s);
}