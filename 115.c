//find prime number between 1 to n using functions
#include<stdio.h>

void prime(int n)
{
    int i,j,count;
    for(i=2;i<=n;i++)
    {
        count=0;
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
                count++;
        }
        if(count==2)
            printf("%d ",i);
    }
}

int main()
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    printf("Prime numbers between 1 and %d are:\n",n);
    prime(n);
    return 0;
}