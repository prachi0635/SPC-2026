//switch case
#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,d;
    printf("Enter 2 values : \n");
    scanf("%d\n%d",&a,&b);
    printf("Enter operator of your choice : \n");
    scanf("%d",&c);
    switch(c)
    { 
        case 1:
            d=a+b;
            printf("The answer is %d",d);
            break;
        case 2:
            d=a-b;
            printf("The answer is %d",d);
            break;
        case 3:
            d=a*b;
            printf("The answer is %d",d);
            break;
        case 4:
            d=a/b;
            printf("The answer is %d",d);
            break;
        case 5:
            d=a%b;
            printf("The answer is %d",d);
            break;
        case 6:
            d=pow(a,b);
            printf("The answer is %d",d);
            break;
        default:
        printf("Wrong input");
    }
    return 0;
}