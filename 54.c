/*
Print 
1 2 3 4 5
2 4 6 8 10
3 6 9 12 15
*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=5;j++)
            printf("%d\t",i*j);
        printf("\n");
    }
    return 0;
}