//find the sum of odd and even digits separately
#include<stdio.h>
#include<math.h>
int main()
{
    int n,dig,es=0,os=0,i=1;
    printf("Enter  a number: ");
    scanf("%d",&n);  
    while(n>0)
    {
        dig=n%10;
        if(i%2==0)
        es=es+dig;
        else
        os=os+dig;
        i++;
        n=n/10;
    } 
    printf("The sum of even digits is %d\n",es);
    printf("The sum of odd digits is %d\n",os);

}