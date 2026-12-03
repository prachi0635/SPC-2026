/*Write a program to calculate the salary as per the following table:
Gender  Years of Service    Qualifications  Salary
Male    >= 10                Post-Graduate   15000

        >= 10                Graduate       10000
                                  
        < 10                 Post-Graduate  10000
     
        < 10                 Graduate       7000
Female
        >= 10                Post-Graduate  16000

        >= 10                Graduate       11000

        < 10                 Post-Graduate  10000

        < 10                 Graduate       6000
Enter Gender, Years of Service and Qualifications.
(for PG enter 0 and for G enter 1).
*/
#include<stdio.h>
int main()
{
    int years,qua;
    char gen;
    printf("Enter you gender:\n");
    scanf("%c",&gen);
    printf("Enter years of service:\n");
    scanf(" %d",&years);
    printf("Enter your qualifications:\n");
    scanf("%d",&qua);
if(gen=='m')
    {if(years>=10)
        {if(qua==0)
        {printf("Salary is 15000");}
        else
        {printf("Salary is 10000");}
        }
    else
        {if(qua==0)
        {printf("Salary is 10000");} 
        else
        {printf("Salary is 7000");}}
    }
else if(gen=='f')
    {if(years>=10)
        {if(qua==0)
        {printf("Salary is 16000");}
        else
        {printf("Salary is 11000");}}
    else
        {if(qua==0)
        {printf("Salary is 10000");} 
        else
        {printf("Salary is 6000");}
        }
    }
else
{printf("Invalid Input");}
}
