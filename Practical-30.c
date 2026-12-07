#include <stdio.h>
#include <string.h>
int main()
{
    char a[50],b[50];
    int ch;
    printf("1.Length 2.Concat 3.Copy 4.Compare 5.Reverse\n");
    printf("Enter choice: ");
    scanf("%d",&ch);
    printf("Enter string: ");
    scanf("%s",a);
    switch(ch)
    {
        case 1: printf("Length = %d",strlen(a)); break;
        case 2:
            scanf("%s",b);
            strcat(a,b);
            printf("Result = %s",a); break;
        case 3:
            strcpy(b,a);
            printf("Copied = %s",b); break;
        case 4:
            scanf("%s",b);
            printf("%d",strcmp(a,b)); break;
        case 5:
            for(int i=strlen(a)-1;i>=0;i--)
                printf("%c",a[i]);
            break;
        default: printf("Invalid choice");
    }
    return 0;
}