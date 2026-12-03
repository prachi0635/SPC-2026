//fibbonachi series
#include<stdio.h>
int main()
{
    int n,i=1,next,first=0,second=1;
    printf("Enter a number : ");
    scanf("%d",&n);
    while(i<=n)
    {         
        printf("%d\n",first);
        next=first+second;
        first=second;
        second=next;
        i++;
    }
return 0;
}