//Reverse an array
#include<stdio.h>
int main()
{
    int i,j,a[5];
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(j=4;j>=0;j--)
    {
        printf("%d ",a[j]);
    }
}