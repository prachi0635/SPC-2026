/*
Rocket Countdown with Step
PROBLEM STATEMENT
A launch controller counts down from n in steps of s. The value n itself is always announced first. After each announcement the counter decreases by s, and the countdown continues for as long as the counter is not negative. When the countdown ends the controller announces LIFTOFF.
Print the announced values on one line, separated by single spaces, and LIFTOFF on the next line.
INPUT FORMAT
A single line with two integers: n s
OUTPUT FORMAT
First line: the announced values separated by single spaces, with no trailing space.
Second line: LIFTOFF
SAMPLE INPUT
10 3
SAMPLE OUTPUT
10 7 4 1
LIFTOFF
OUTPUT EXPLANATION
Start at 10 with step 3: 10, 7, 4, 1.
The next value would be -2, which is negative, so the countdown stops.
The output is the line 10 7 4 1 followed by the line LIFTOFF.
CONSTRAINTS
–    0 <= n <= 1000000
–    1 <= s <= 1000000
METHOD-1
#include <stdio.h>
int main()
{
  int n,i,s;
  scanf("%d %d", &n, &s);
  for(i=n;i>=0;i=i-s)
  {
    if(i<n)
    printf(" ");
    printf("%d",i);
  }
  printf("\n");
  printf("LIFTOFF");
}
  */
#include<stdio.h>
int main()
{
    int n,i,s;
    scanf("%d %d", &n, &s);
    i=n;
    while(i>=0)
    {
        if(i<n)
        printf(" ");
        printf("%d",i);   
        i=i-s;    
    }
    printf("\n");
    printf("LIFTOFF");
}
