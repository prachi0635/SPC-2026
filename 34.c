/*Turn OFF the Lowest ON Bit*
A system stores status information as an integer, where each 1 represents ON. Write a C program using bitwise operators to turn OFF the lowest (rightmost) ON bit.*/

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    n=n&(n-1);    //n&(n-1) is used for removing the lowest on bit
    //n& -n is used to isolate the lowest on bit
    printf("%d",n);
    return 0;
}
