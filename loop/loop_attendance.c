#include <stdio.h>

int main() {
    int days,p,i,count=0;
    float percentage;
    scanf("%d",&days);
    for(i=1;i<=days;i++){
        scanf("%d",&p);
        if(p==1){
           // printf("%d",++count);
           count++;
        }
    }
    percentage = count*100/days;
        printf("Present: %d,Percentage: %.2f",count);
    
    return 0;
}