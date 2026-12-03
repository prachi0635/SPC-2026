//Calculate the number of on bits
#include<stdio.h>
int main()
{
    int n,res;
    printf("Enter number:");
    scanf("%d",&n);
    res=((n>>0)&1)+((n>>1)&1)+((n>>2)&1)+((n>>3)&1)+((n>>4)&1)+((n>>5)&1)+((n>>6)&1)+((n>>7)&1);
    printf("The number of ON Bits is %d \n",res);
}