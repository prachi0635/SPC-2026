//convert binary to decimal
#include<stdio.h>
#include<math.h>
int main()
{
    int n,i=0,dig,val=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        dig=n%10;//1011
        if(dig==1)
        val=val+pow(2,i);
        n=n/10;
        i++;
    }
    printf("%d",val);
}