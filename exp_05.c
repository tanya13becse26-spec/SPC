#include <stdio.h>

#define COLLEGE "Chitkara University"   // symbolic constant

int globalCount = 100;                  // global variable

int main()
{
    int studentAge = 18;                // camelCase naming
    float cgpa_score = 8.75f;           // snake_case naming
    char grade = 'A';
    const float PI = 3.14159f;          // constant variable

    printf("College      : %s\n", COLLEGE);
    printf("Age          : %d\n", studentAge);
    printf("CGPA         : %.2f\n", cgpa_score);
    printf("Grade        : %c\n", grade);
    printf("Value of PI  : %.5f\n", PI);
    printf("Global count : %d\n", globalCount);

    {
        int blockVar = 50;              // block scope
        printf("Inside block : blockVar = %d, studentAge = %d\n",
               blockVar, studentAge);
    }
    /* blockVar cannot be used here, it is out of scope */

    return 0;
}
