//butterfly pattern
/*
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *
*/
#include<stdio.h>
int main()
{
    int n,i,j,k,l,p,q,r,s;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        for(k=1;k<=2*(n-i);k++)
        {
            printf(" ");
        }
        for(l=1;l<=i;l++)
        {
            printf("*");
        }
    printf("\n");
    }
    for(p=n-1;p>=1;p--)
    {
        for(q=1;q<=p;q++)
        printf("*");
        for(r=1;r<=2*(n-p);r++)
        printf(" ");
        for(s=1;s<=p;s++)
        printf("*");
    printf("\n");
    }
}