//gst question but input value from the user
#include <stdio.h>
int main()
{
    float x,g,f;
    printf("Enter the value of product\n");
    scanf("%f",&x);
    g=(18*x)/100;
    f=g+x;
    printf("The GST Amount is = Rs %f \n", g);
    printf("The Final price is = Rs %f",f);
}