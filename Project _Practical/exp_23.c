#include <stdio.h>

int main()
{
    int arr[50], n, i, j, k, seen, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        seen = 0;
        for (k = 0; k < i; k++)         // already reported earlier?
        {
            if (arr[i] == arr[k])
            {
                seen = 1;
                break;
            }
        }
        if (seen)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found");
    printf("\n");

    return 0;
}
