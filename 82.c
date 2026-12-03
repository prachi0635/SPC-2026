//print all numbers from 1 to n that have exactly 3 factors.
#include<stdio.h>
int main()
{
    int n,i,j,count;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        count=0;
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
           count++;}
            if(count==3)
            printf("%d\t",i);
        }
    }
    
