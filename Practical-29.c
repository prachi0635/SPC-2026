#include <stdio.h>
struct employee
{
    int id;
    char name[30];
    float salary[3];
};
int main()
{
    struct employee e[5];
    int i,j;
    for(i=0;i<5;i++)
    {
        printf("Enter ID and name of employee %d: ",i+1);
        scanf("%d%s",&e[i].id,e[i].name);
        printf("Enter 3 monthly salaries: ");
        for(j=0;j<3;j++)
            scanf("%f",&e[i].salary[j]);
    }
    printf("\nEmployee Details:\n");
    for(i=0;i<5;i++)
    {
        printf("\nID: %d\nName: %s",e[i].id,e[i].name);
        printf("\nSalaries: ");
        for(j=0;j<3;j++)
            printf("%.2f ",e[i].salary[j]);
        printf("\n");
    }
    return 0;
}