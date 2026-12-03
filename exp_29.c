#include <stdio.h>

struct Employee
{
    int id;
    char name[20];          // array within structure
    float salary[3];        // salary of last three months
};

int main()
{
    struct Employee emp[5]; // array of structure
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id, name and 3 monthly salaries of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-5s %-10s %-9s %-9s %-9s %-10s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Total");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf(" %-9.0f", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf(" %-10.0f\n", total);
    }

    return 0;
}
