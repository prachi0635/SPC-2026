/*
        1
      2 1 2
    3 2 1 2 3
  4 3 2 1 2 3 4
5 4 3 2 1 2 3 4 5
  4 3 2 1 2 3 4
    3 2 1 2 3
      2 1 2
        1
*/
#include<stdio.h>
int main()
{
    int n,i,j,k,l,p,q,s,r;
    printf("enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=2*(n-i);j++)
        printf(" ");
        for(k=i;k>=1;k--)
        {printf("%d",k);
        printf(" ");}
        for(l=2;l<=i;l++)
        {printf("%d",l);
        printf(" ");}
        printf("\n");
    }
    for(p=n-1;p>=1;p--)
    {
        for(q=1;q<=2*(n-p);q++)
        printf(" ");
        for(r=p;r>=1;r--)
        {printf("%d",r);
        printf(" ");}
        for(s=2;s<=p;s++)
        {printf("%d",s);
        printf(" ");}
        printf("\n");
    }

    }