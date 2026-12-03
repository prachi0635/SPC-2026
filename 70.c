//Multiplication in matrix form 
#include<stdio.h>
int main()
{
    int m,n,i,j;
    printf("Enter m: ");
    scanf("%d",&m);
    printf("Enter n: ");
    scanf("%d",&n);
    for(i=1;i<=m;i++)
    {
        for(j=1;j<=n;j++)
        {printf("%d\t",i*j);}
        printf("\n");
    }
}