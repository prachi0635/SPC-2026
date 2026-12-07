
#include <stdio.h>
#define PI 3.14
#define RADIUS 5
int main()
{
    float area;
    // Calculate area of circle
    area = PI * RADIUS * RADIUS;
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);
    // This is a single-line comment
    /* This is a multi-line comment.
       Comments are ignored by the compiler. */
    // printf("This line will not execute");
    return 0;
}
