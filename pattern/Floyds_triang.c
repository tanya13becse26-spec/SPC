#include <stdio.h>

int main() {
     int i,j;
     int count=0;
    for(i=1;i<=4;i++){
        for(j=1;j<=i;j++){
        count=count+1;
        printf("%d ",count);
    }
    printf("\n");
    }
    return 0;
}