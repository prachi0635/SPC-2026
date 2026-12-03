//printing statements
#include<stdio.h>
int main()
{
    char name[60];
    int age,m,p,c;
    printf("Enter your name:");
    scanf("%s",&name);
    printf("Enter your age:");
    scanf("%d",&age);
    printf("Enter marks of maths:");
    scanf("%d",&m);
    printf("Enter marks of physics:");
    scanf("%d",&p);
    printf("Enter marks of chemistry:");
    scanf("%d",&c);
    printf("Name:%s\n",name);
    printf("Age:%d\n",age);
    printf("Maths Marks:%d\n",m);
    printf("Physics Marks:%d\n",p);
    printf("Chemistry Marks:%d\n",c);
}