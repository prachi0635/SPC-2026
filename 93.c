/*
1
01
101
0101
10101
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            if((i+j)%2==0)
            printf("1\t");
            else
            printf("0\t");
        }
        printf("\n");
    }
}