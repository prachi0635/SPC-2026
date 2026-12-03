//count number of zeroes in a number
#include<stdio.h>
int main()
{
    int n,dig,count;
    printf("Enter  a number: ");
    scanf("%d",&n);  
    for(count=0;n>0;n=n/10)
    {
        dig=n%10;
        if(dig==0)
        count++;
    }
    printf("No. of zeroes is %d",count);
}