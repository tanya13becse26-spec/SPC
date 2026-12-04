#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 65.78f;
    float r1, r2;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    r1 = x / y;                 // integer division
    r2 = (float)x / y;          // explicit cast to float
    printf("x / y          = %.2f (without casting)\n", r1);
    printf("(float)x / y   = %.2f (with casting)\n", r2);
    printf("(int)%.2f     = %d (float to int)\n", f, (int)f);
    printf("(char)66       = %c (int to char)\n", (char)66);
    printf("(int)'a'       = %d (char to int)\n", (int)'a');
    printf("(float)'A'     = %.2f (char to float)\n", (float)'A');

    return 0;
}
