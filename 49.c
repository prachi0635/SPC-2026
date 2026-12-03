/*
A
B B
C C C
D D D D
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter a number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        { 
            printf("%c ",'A'+i-1);
        }
        printf("\n");
    }
}