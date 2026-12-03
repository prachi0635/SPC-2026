//transpose of a matrix
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],i,j;
    printf("Enter the matrix: \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            b[i][j]=a[i][j];           
        }
    }
    printf("Transpose of teh matrix is:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            a[i][j]=b[j][i];
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
