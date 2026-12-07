#include <stdio.h>
int main()
{
    int a[50],n,i,total=0,high,low;
    float avg;
    printf("Enter number of students: ");
    scanf("%d",&n);
    printf("Enter marks:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        total+=a[i];
    }
    high=low=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>high)
            high=a[i];
        if(a[i]<low)
            low=a[i];
    }
    avg=(float)total/n;
    printf("Total = %d\nAverage = %.2f\n",total,avg);
    printf("Highest = %d\nLowest = %d\n",high,low);

    int x[10][10],y[10][10],z[10][10],r,c;
    printf("\nEnter rows and columns: ");
    scanf("%d%d",&r,&c);
    printf("Enter first matrix:\n");
    for(i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d",&x[i][j]);
    printf("Enter second matrix:\n");
    for(i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d",&y[i][j]);
    printf("Sum of matrices:\n");
    for(i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            z[i][j]=x[i][j]+y[i][j];
            printf("%d ",z[i][j]);
        }
        printf("\n");
    }
    return 0;
}