//floyds triangle
//1
//23
//456
//78910
#include<stdio.h>
int main()
{
    int n,i,j,num=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d\t",num);
            num++;
        }
        printf("\n");
    }
}
