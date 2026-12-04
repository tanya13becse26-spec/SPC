#include <stdio.h>

int main()
{
    int a = 12, b = 5, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 10) && (b > 10) : %d\n", (a > 10) && (b > 10));
    printf("(a > 10) || (b > 10) : %d\n", (a > 10) || (b > 10));
    printf("!(a > 10)            : %d\n", !(a > 10));

    printf("\n--- Assignment Operators ---\n");
    x = a;   printf("x = a   : %d\n", x);
    x += b;  printf("x += b  : %d\n", x);
    x -= b;  printf("x -= b  : %d\n", x);
    x *= b;  printf("x *= b  : %d\n", x);
    x /= b;  printf("x /= b  : %d\n", x);
    x %= b;  printf("x %%= b  : %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    printf("a++ : %d\n", a++);
    printf("++a : %d\n", ++a);
    printf("b-- : %d\n", b--);
    printf("--b : %d\n", --b);

    a = 12; b = 5;
    printf("\n--- Bitwise Operators (a = %d, b = %d) ---\n", a, b);
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);

    return 0;
}
