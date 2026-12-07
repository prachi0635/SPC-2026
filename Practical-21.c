#include <stdio.h>
int x=100;
void display()
{
    auto int a=10;
    static int b=10;
    register int c=20;
    b++;
    printf("Auto = %d\n",a);
    printf("Static = %d\n",b);
    printf("Register = %d\n",c);
}
int main()
{
    extern int x;
    display();
    display();
    printf("Extern = %d\n",x);
    return 0;
}