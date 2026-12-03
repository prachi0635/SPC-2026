//subjects passed,marks,avg
#include<stdio.h>
int main()
{
    int marks,count=0,i,sum=0,avg=0;
    for(i=1;i<=5;i++)
    {
        printf("Enter marks : ");
        scanf("%d",&marks);
        if(marks>=40)
        {count+=1;
        sum=sum+marks;
        avg=sum/count;
    }
}
printf("No. of subjects passed in is %d\n",count);
printf("The total marks is %d\n",sum);
printf("The average is %d",avg);
}

