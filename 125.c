//find duplicate element in array
#include<stdio.h>
int main()
{
    int a[5],i,j,b[5];
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Duplicate elements are :");
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(a[i]==a[j])
            printf("%d ",a[i]);
        }
    }
}