#include <stdio.h>

int main()
{
    int marks[50], n, i, j;
    int total = 0, max, min;
    int A[3][3], B[3][3], C[3][3];

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest marks = %d\n", max);
    printf("Lowest marks = %d\n", min);

    printf("\nEnter elements of first 3x3 matrix: ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of second 3x3 matrix: ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("\nSum of the matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }

    return 0;
}
