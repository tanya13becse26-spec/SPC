#include <stdio.h>

int main() {
    int i=100;
    do{
        printf("%d",i);
        //it will first print i and then increment the value 
        i++;
    }while(i<=200);
    return 0; 
}