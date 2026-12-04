#include <stdio.h>

int main()
{
    char c = 'A';
    short s = 100;
    int i = 50000;
    long l = 123456789L;
    long long ll = 123456789012LL;
    unsigned int ui = 4000000000U;
    float f = 3.14f;
    double d = 3.141592653589;
    long double ld = 3.141592653589793L;
    int a = 15, b = 4;

    printf("Size of char        : %lu byte(s)\n", (unsigned long)sizeof(c));
    printf("Size of short       : %lu byte(s)\n", (unsigned long)sizeof(s));
    printf("Size of int         : %lu byte(s)\n", (unsigned long)sizeof(i));
    printf("Size of long        : %lu byte(s)\n", (unsigned long)sizeof(l));
    printf("Size of long long   : %lu byte(s)\n", (unsigned long)sizeof(ll));
    printf("Size of unsigned int: %lu byte(s)\n", (unsigned long)sizeof(ui));
    printf("Size of float       : %lu byte(s)\n", (unsigned long)sizeof(f));
    printf("Size of double      : %lu byte(s)\n", (unsigned long)sizeof(d));
    printf("Size of long double : %lu byte(s)\n", (unsigned long)sizeof(ld));

    printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);

    return 0;
}
