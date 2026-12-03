#include <stdio.h> 
int main(){
    int myarray[100],n,i,sum=0,max=0;
    scanf("%d",&n);
    printf("\n************\n");
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
     printf("\n************\n");
    for(i=0;i<n;i++){
        printf("%d ",myarray[i]);
        sum=sum + myarray[i];
        if(max<myarray[i]){
            max=myarray[i];
        }
    }
     printf("\n************\n");
    printf("%d",sum);
     printf("\n************\n");
     printf("%d",max);
}