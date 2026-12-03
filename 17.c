//how data type casting works in C
#include<stdio.h>
int main()
{
    int i = 2, j = 3, k, l;
    float a, b;
    k = i/j*j ; //in maths k would have given 2/(3*3) which is 2/9 but when k is specified as int it gives 0
    l = j/i*i ;
    a = i/j*j ;
    b = j/i*i ;
    printf("%d %d %f %f \n" ,k,l,a,b);
}