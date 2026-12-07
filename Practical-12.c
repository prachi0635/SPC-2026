
#include <stdio.h>
int main()
{
    int n, temp, digit, count = 0, sum = 0, power, i, j;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n < 0)
    {
        printf("Not an Armstrong number");
        return 0;
    }
    for(temp = n; temp > 0; temp /= 10)
        count++;
    if(n == 0)
        count = 1;
    for(temp = n; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        power = 1;
        for(j = 1; j <= count; j++)
            power *= digit;
        sum += power;
    }
    if(sum == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
    return 0;
}
