//track the number of players entering and leaving a game over multiple rounds while checking the maximum allowed capacity.
#include<stdio.h>
int main()
{
    int cap,r,pi=0,po=0,i,temp=0;
    printf("Enter the number of players allowed: ");
    scanf("%d",&cap);
    printf("Enter the number of rounds: ");
    scanf("%d",&r);
    for(i=1;i<=r;i++)
    {
        printf("Enter the number of players in: ");
        scanf("%d",&pi);
        printf("Enter the number of players out: ");
        scanf("%d",&po);
        temp=temp+pi+po;
        if(temp<=cap)
        printf("The number of players in the game are %d\n",temp);
        else
       {printf("%d people are not allowed",temp-cap);
        break;}
}
}