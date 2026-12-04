#include <stdio.h>

int main()
{
    int i;

    printf("Using continue (skip 3) and break (stop at 8):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }
    printf("\nLoop terminated at i = %d\n", i);

    printf("\nUsing goto to print 1 to 5:\n");
    i = 1;
loop:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto loop;
    printf("\n");

    return 0;
}
