/*
*Digital Wallet Transaction System*
A digital wallet application allows users to deposit money, withdraw money, and check their remaining balance.
Write a C program using separate user-defined functions to perform wallet transactions.
- deposit() – Accept the current balance and deposit amount, then return the updated balance.
- withdraw() – Accept the current balance and withdrawal amount, then return the updated balance. Withdrawal should be allowed only if sufficient balance is available.
- displayBalance() – Display the current wallet balance.                                                                  
 Here, 1 represents deposit, 2 represents withdrawal, and 3 represents displaying the balance.
Sample Input
1000
1
500
2
300
3
Sample Output
Balance after deposit = 1500
Balance after withdrawal = 1200
Current Balance = 1200
*/

#include<stdio.h>
int deposit(int balance,int amount)
{
    balance=balance+amount;
    return balance;
}
int withdraw(int balance,int amount)
{
    if(amount<=balance)
    {
        balance=balance-amount;
        printf("Balance after withdrawal = %d\n",balance);
    }
    else
        printf("Insufficient balance\n");
    return balance;
}
void displayBalance(int balance)
{
    printf("Current Balance = %d",balance);
}
int main()
{
    int balance,choice,amount;
    scanf("%d",&balance);
    while(1)
    {
        scanf("%d",&choice);
        if(choice==1)
        {
            scanf("%d",&amount);
            balance=deposit(balance,amount);
            printf("Balance after deposit = %d\n",balance);
        }
        else if(choice==2)
        {
            scanf("%d",&amount);
            balance=withdraw(balance,amount);
        }
        else if(choice==3)
        {
            displayBalance(balance);
            break;
        }
    }
    return 0;
}

