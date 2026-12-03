#include <stdio.h>
#include <string.h>
int main() {
    char st1[]="welcome";
   char st2[]="welcome";
   (strcmp(st1,st2)==0)?printf("both strings are equal\n"):printf("both strings are not equal\n");
    return 0;
}