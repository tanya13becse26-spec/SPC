#include <stdio.h>

void counter(void)
{
    auto int a = 0;        // auto: created again on every call
    static int s = 0;      // static: initialized only once

    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;                 // register variable
    extern int sharedValue;         // declaration of global variable

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nValue of extern variable sharedValue = %d\n", sharedValue);
    sharedValue = sharedValue + 50;
    printf("After modification, sharedValue = %d\n", sharedValue);

    return 0;
}

int sharedValue = 100;              // definition of global variable
