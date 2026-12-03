//pallindrome convert 157 to 751
#include<stdio.h>
int main()
{
    int x,y,z;
    int n=157;
    x=n%10; //x=7
    n=n/10; //n=15
    y=n%10; //y=15%10=5
    n=n/10; //n=15/10=1
    z=n%10; //z=1 because 1 is less than 10 so instead of 1,we dont share anything and hence the remainder is 1
    printf("%d%d%d",x,y,z);
}