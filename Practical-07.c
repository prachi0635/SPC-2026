
#include <stdio.h>
int main()
{
    int a = 10, b = 5, c;
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("Relational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("Logical Operations:\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);
    printf("Assignment Operations:\n");
    c = a;
    printf("c = %d\n", c);
    c += b;
    printf("c += b = %d\n", c);
    printf("Increment/Decrement Operations:\n");
    printf("a++ = %d\n", a++);
    printf("After increment a = %d\n", a);
    printf("b-- = %d\n", b--);
    printf("After decrement b = %d\n", b);
    printf("Bitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
