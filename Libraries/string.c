#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 int main() {
        char myword[]="welcome";
        char destinationword[strlen(myword)];
     printf("%d\n",strlen(myword));
     strcpy (destinationword,myword);
     printf("Destination word is %s",destinationword);
    
 
    return 0;
}