//find max and min element from element
#include<stdio.h>
int main()
{
    int a[5],i,max,min;
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for(i=0;i<5;i++)
    {
        if(max<a[i])
        max=a[i];
        if(min>a[i])
        min=a[i];
    }
    printf("The min element is %d\n",min);
    printf("The max element is %d",max);
}