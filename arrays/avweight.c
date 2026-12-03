#include <stdio.h>

int main() {
     char id[10];
     int hour;
     double value,salary;
     scanf("%c", &id);
     scanf("%d", &hour);
    scanf("%lf", &value);
    salary=value*hour;

    printf("%.2lf\n",id , salary);
     
    return 0;
}