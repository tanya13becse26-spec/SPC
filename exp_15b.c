#include <stdio.h>

int main()
{
    int n, sign;

    printf("Enter a number: ");
    scanf("%d", &n);

    sign = (n > 0) ? 1 : ((n < 0) ? -1 : 0);

    switch (sign)
    {
        case 1:
            printf("%d is positive.\n", n);
            break;
        case -1:
            printf("%d is negative.\n", n);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }

    return 0;
}
