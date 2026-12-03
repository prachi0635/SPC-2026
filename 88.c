/*
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/
#include<stdio.h>
int main()
{
    int n,t,i,j,k,p,q,r;
    printf("enter a number: ");
    scanf("%d",&n);
    t=n-1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }   
     for(p=t;p>0;p--)
    {
        for(q=1;q<=n-p;q++)
        {
            printf(" ");
        }
        for(r=1;r<=2*p-1;r++)
        {
            printf("*");
        }
        printf("\n");
    } 
}