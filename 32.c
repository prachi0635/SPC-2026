//extra question

#include<stdio.h>
int main()
{
    char str[9],ch;
    printf("Enter 8 letter word:\n");
    scanf("%8s",&str);
    printf("Enter the character you want to count:\n");
    scanf(" %c",&ch);
    int count=(str[0]==ch)+(str[1]==ch)+(str[2]==ch)+(str[3]==ch)+(str[4]==ch)+(str[5]==ch)+(str[6]==ch)+(str[7]==ch);
    printf("Count=%d",count);


}