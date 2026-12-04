#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))

int main()
{
    int r = 5;

    /* Macros are replaced by the preprocessor before compilation */
    printf("Value of PI       : %.5f\n", PI);
    printf("Maximum limit     : %d\n", MAX);
    printf("Square of %d       : %d\n", r, SQUARE(r));
    printf("Area of circle    : %.2f\n", AREA(r));

    // printf("This line is commented, so it will not be executed\n");

    return 0;
}
