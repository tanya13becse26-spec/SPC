#include <stdio.h>

int main()
{
    int n, temp, rem, i, p;
    int digits = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    /* count the number of digits */
    for (temp = n; temp > 0; temp = temp / 10)
        digits++;

    /* sum of digits raised to the power of number of digits */
    for (temp = n; temp > 0; temp = temp / 10)
    {
        rem = temp % 10;
        p = 1;
        for (i = 1; i <= digits; i++)
            p = p * rem;
        sum = sum + p;
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}
