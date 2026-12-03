/*
*Employee Salary Management System*
A company wants to calculate the monthly salary of its employees based on basic salary, allowances, and deductions.
Write a C program that calculates the gross salary and net salary using user-defined functions.
- calculateHRA() – Calculate HRA as 20% of basic salary.
- calculateDA() – Calculate DA as 10% of basic salary.
- calculateGross() – Calculate gross salary using basic salary, HRA, and DA.
- calculateNet() – Deduct 5% of gross salary as a deduction and return the net salary.
Sample Input
30000
Sample Output
Basic Salary = 30000.00
HRA = 6000.00
DA = 3000.00
Gross Salary = 39000.00
Net Salary = 37050.00
*/
#include<stdio.h>
float hra(float s)
{
    float h;
    h=s/5;
    return h;
}
float da(float s)
{
    float d;
    d=0.1*s;
    return d;
}
float gross(float s,float h,float d)
{
    float g;
    g=s+h+d;
    return g;
}
float net(float g)
{
    float n;
    n=g-g*0.05;
    return n;
}
int main()
{
    float basic,h,d,n,g;
    printf("Enter your salary: ");
    scanf("%f",&basic);
    d=da(basic);
    h=hra(basic);
    g=gross(basic,h,d);
    n=net(g);
    printf("Basic Salary = %.2f\n",basic);
    printf("HRA = %.2f\n",h);
    printf("DA = %.2f\n",d);
    printf("Gross Salary = %.2f\n",g);
    printf("Net Salary = %.2f",n);
}