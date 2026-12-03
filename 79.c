//print armstrong numbers from 1 to n
#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,j,t,dig,sum;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {   
        t=i;
        j=0;
        while(t>0)//j is the number of digits in the number
        {
            t=t/10;
            j++;
        }
        t=i;
        sum=0;
        while(t>0)
        {
            dig=t%10;
            sum=sum+pow(dig,j);
            t=t/10;
        }
        if(sum==i)
        printf("%d\t",i);
    }
}
