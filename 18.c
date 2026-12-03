//truncate division in C:C ignores the sign of the divisor
#include <stdio.h>
int main()
{
    int a, b, c, d;
    a = 2 % 5;
    b = -2 % 5;
    c = 2 % -5;
    d = -2% -5;// C ignores the sign of the divisor
    printf (" a = %d \n b =%d\n c= %d \n d=%d",a,b,c,d);
}